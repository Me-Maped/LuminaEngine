# $PLUGINNAME

$PLUGINDESCRIPTION

一个由编辑器脚手架生成的 Lumina 插件。它包含两个模块：

- **$RUNTIMEMODULE**（`Runtime`），在编辑器和打包后的
  游戏中都会加载的游戏逻辑代码。在这里添加被反射的组件/系统、脚本绑定等。
- **$EDITORMODULE**（`Editor`），仅编辑器使用的自定义内容，会从
  打包构建中剔除。在这里注册资源编辑器工具、属性自定义和
  菜单。

## 布局

```
$PLUGINNAME/
├── $PLUGINNAME.lplugin            描述符（模块、加载阶段）
└── Source/
    ├── $RUNTIMEMODULE/            源文件以及 $RUNTIMEMODULE.Build.cs
    └── $EDITORMODULE/             源文件以及 $EDITORMODULE.Build.cs
```

每个模块目录都在其源文件旁持有自己的 `.Build.cs`；该文件
即为该模块的完整构建配置。

## 内容、脚本与着色器

如果插件在其描述符旁存在 `Content/`、`Scripts/` 或 `Shaders/` 文件夹，它会被挂载到
`/$PLUGINNAME`，其布局与项目在 `/Game` 下相同：

- `/$PLUGINNAME/Content` 存放资源。在描述符中设置 `"ContainsContent": true`，
  否则该文件夹会被忽略。
- `/$PLUGINNAME/Scripts` 存放 C# 源码。
- `/$PLUGINNAME/Shaders` 会加入着色器包含路径。

内容浏览器和代码工作区会把项目自身文件夹旁 `Plugins` 文件夹中的每个插件都列出来，
打包时也会收录它们。该文件夹只是编辑器用来分组的方式，因此路径始终保持为
`/$PLUGINNAME/...`。`Source/`、`Binaries/` 和
`Intermediates/` 永远不会被浏览或打包。插件要在项目打开时被挂载，
其文件夹必须已经存在。

## C# 脚本

插件只要拥有 `Scripts/` 文件夹就会携带脚本。编辑器会把它编译为
`$PLUGINNAME.dll`，游戏脚本和依赖它的插件都可以使用。

`Scripts/Editor/` 会编译为第二个程序集 `$PLUGINNAME.Editor.dll`，
只有编辑器会加载它，打包时不会包含。它可以访问插件的运行时脚本，
并可使用 Roslyn（`Microsoft.CodeAnalysis.CSharp`），与引擎编译脚本使用的是
同一份副本。`LuminaSharp.ScriptWorkspace` 为它提供脚本单元、每个单元实时的
`CSharpCompilation`（包括尚未保存的文本）、`Reloaded` 事件，以及
`NotifySourceChanged`，以便在把生成的 `.cs` 文件写入单元的 `SourceDirectory` 后重新加载。

编辑器模块可以在代码工作区中在脚本旁边放置自己的视图，工具栏上提供
Code、Split 和视图切换：

```cpp
#include "UI/Tools/EditorToolRegistry.h"

FEditorToolRegistry::Get().RegisterCodeDocumentView(".cs", [](FStringView VirtualPath) -> TUniquePtr<ICodeDocumentView>
{
    return IsMyGraphScript(VirtualPath) ? MakeUnique<FMyGraphView>(VirtualPath) : nullptr;
}, FName("$PLUGINNAME"));
```

在 `ShutdownModule` 中调用 `FEditorToolRegistry::Get().UnregisterAll(FName("$PLUGINNAME"))`。

编辑器模块反射类型的 C# 绑定会生成到 `Scripts/Editor/Generated`，
因此它们也属于编辑器程序集。

## 节点图

作为节点图编辑的资源需要一个图类、一个节点基类、一个声明其引脚类型的 schema、
一个编译器、一个工厂和一个编辑器工具。`Engine/Plugins/GraphExample` 用大约五百行
代码实现了全部这些，并附有一份逐步讲解每个部分的 README。把它的两个模块文件夹
复制到这里，就能以可用的图为基础开始。基类承担了大部分工作：节点通过反射发现，
节点的引脚是标记为 `PROPERTY(Pin = Input)` 或 `PROPERTY(Pin = Output)` 的成员，
基类图负责保存连线，`FNodeGraphAssetEditorTool` 提供画布、细节面板、
撤销和变更时编译。

## 构建

插件会在所属项目生成其 IDE 文件时被发现。
创建插件之后，运行该项目的 `GenerateProject.bat`（或使用编辑器的
New Plugin 流程，它会为你完成这一步），然后重新构建。新的模块 DLL 会在
下一次启动编辑器时加载。

使用模块的 `<MODULENAME>_API` 宏从模块中导出类型，正如
生成的模块头文件所做的那样。该宏由构建系统定义；没有任何头文件
需要编辑，也没有任何东西需要声明。

## 启用 / 禁用

在编辑器的 **Plugin Browser** 中按项目切换该插件，它会向
项目的 `.lproject` 写入一个条目。
