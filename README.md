<div align="center">

<img src="https://github.com/user-attachments/assets/552b8ca0-ebca-4876-9c6a-df38c468d41e" width="120"/>

# Lumina Game Engine

**一款基于 Vulkan 构建的现代高性能游戏引擎**

[![License](https://img.shields.io/github/license/MrDrElliot/LuminaEngine)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20Linux-blue)](https://github.com/MrDrElliot/LuminaEngine)
[![C++](https://img.shields.io/badge/C++-23-blue)](https://github.com/MrDrElliot/LuminaEngine)
[![Vulkan](https://img.shields.io/badge/Vulkan-renderer-red)](https://www.vulkan.org/)
[![Discord](https://img.shields.io/discord/1193738186892005387?label=Discord&logo=discord)](https://discord.gg/xQSB7CRzQE)

[官网](https://luminagameengine.com) &bull; [Discord](https://discord.gg/xQSB7CRzQE) &bull; [文档](https://luminagameengine.com/getting-started/introduction/) &bull; [展示](#展示) &bull; [支持](#支持)

<br/>

<img src=".github/readme/car_side.jpg" alt="在影棚中由 Lumina 渲染的 Corvette C7" width="100%"/>

<sub>Corvette C7 模型由 <a href="https://sketchfab.com/3d-models/chevrolet-corvette-c7-2b509d1bce104224b147c81757f6f43a">Martin Trafas</a> 制作，CC BY 4.0。</sub>

<br/><br/>

<a href="https://discord.gg/xQSB7CRzQE"><img src="https://img.shields.io/badge/Join%20the%20community%20on%20Discord-5865F2?style=for-the-badge&logo=discord&logoColor=white" alt="在 Discord 加入社区"/></a>

</div>

---

## 目录

- [Lumina Game Engine](#lumina-game-engine)
  - [目录](#目录)
  - [概述](#概述)
  - [展示](#展示)
  - [功能](#功能)
    - [渲染](#渲染)
    - [架构](#架构)
    - [编辑器](#编辑器)
    - [性能](#性能)
    - [C# 脚本](#c-脚本)
  - [文档](#文档)
  - [快速开始](#快速开始)
    - [环境要求](#环境要求)
      - [Windows](#windows)
      - [Linux](#linux)
    - [安装（Windows）](#安装windows)
    - [安装（Linux）](#安装linux)
    - [构建配置](#构建配置)
    - [故障排查](#故障排查)
  - [贡献](#贡献)
    - [工作流程](#工作流程)
    - [要求](#要求)
  - [支持](#支持)
  - [第三方依赖](#第三方依赖)
  - [致谢](#致谢)
  - [许可证](#许可证)
  - [联系方式](#联系方式)

---

## 概述

Lumina 是一款从零开始、基于 Vulkan 构建的现代 C++ 游戏引擎。它旨在帮助学习者与
实验者理解真实世界的引擎架构，展示了反射系统、基于 ECS 的游戏逻辑层以及现代渲染
技术等专业设计模式。

> [!NOTE]
> 更详细的信息请访问：https://luminagameengine.com

它非常适合：

- 学习现代游戏引擎架构
- 试验 Vulkan 渲染技术
- 在干净、模块化的代码库上构建原型
- 理解 Unreal、Godot 等引擎的内部工作原理

我们以多种方式回馈贡献者，包括热门游戏的 Steam 激活码，以及在 Discord 社区中的
公开致谢。Lumina 正是靠着一批积极贡献者的推动而不断进步。

> [!CAUTION]
> Lumina 是一个仍在积极开发中的教学项目。API 可能变化，部分功能仍属实验性质。
> 如果遇到构建问题，请到 [Discord](https://discord.gg/xQSB7CRzQE) 寻求帮助。

> [!NOTE]
>
> ### AI 的使用
>
> AI 仅被有选择地用于静态分析、资料调研、构建工具和脚本辅助等任务。
>
> 引擎本身是耗时三年手工打造的业余项目。AI 只是在其能创造价值的地方被当作工具使用，
> 仅此而已。

---

## 展示

以下画面均为引擎直接输出的 3840&times;2160 截图，没有离线渲染或后期手绘。

### 渲染

<table>
  <tr>
    <td width="50%"><img src=".github/readme/forest.jpg" alt="体积云下方的流式程序化森林"/></td>
    <td width="50%"><img src=".github/readme/sunset.jpg" alt="同一片森林的日落景象"/></td>
  </tr>
  <tr>
    <td width="50%"><img src=".github/readme/car_hero.jpg" alt="从车头上方看 Corvette"/></td>
    <td width="50%"><img src=".github/readme/car_rear.jpg" alt="从后侧看 Corvette"/></td>
  </tr>
  <tr>
    <td align="center"><sub>带金属闪片和菲涅尔颜色偏移的清漆车漆</sub></td>
    <td align="center"><sub>视差校正反射探针中的带阴影影棚聚光灯与自发光柔光箱</sub></td>
  </tr>
</table>

### 材质

<img src=".github/readme/materials.jpg" alt="基座上的八种材质展品" width="100%"/>

<p align="center"><sub>同一场景中的扩展材质波瓣：雾霭、薄膜、各向异性、绒毛、次表面、清漆和分层表面</sub></p>

### 内部实现

<img src=".github/readme/meshlets.jpg" alt="森林的 meshlet 调试视图" width="100%"/>

<p align="center"><sub>meshlet 调试视图：每种颜色代表 GPU 驱动可见性缓冲中的一个簇</sub></p>

### 编辑器

<img src=".github/readme/editor.jpg" alt="带场景图和细节面板的世界编辑器" width="100%"/>

<table>
  <tr>
    <td width="50%"><img src=".github/readme/material_graph.jpg" alt="材质图表编辑器"/></td>
    <td width="50%"><img src=".github/readme/anim_graph.jpg" alt="动画图表编辑器"/></td>
  </tr>
</table>

### 动态演示

<table>
  <tr>
    <td width="50%"><img src=".github/readme/car_orbit.gif" alt="围绕 Corvette 的环绕镜头"/></td>
    <td width="50%"><img src=".github/readme/forest_flythrough.gif" alt="穿越森林的飞行镜头"/></td>
  </tr>
</table>

---

## 功能

### 渲染

- 无绑定 Vulkan 1.4 渲染器，自带加载器和 GPU 内存分配器
- 基于 meshlet LOD 层级的 GPU 驱动可见性缓冲，含两阶段遮挡剔除；GPU 支持时使用
  mesh shader，不支持时走顶点路径
- 基于聚簇光源网格的延迟材质与光照
- 在节点图中创作、编译为 Slang 的 PBR 材质
- 虚拟阴影贴图、GTAO、屏幕空间反射、距离场 AO、带体积云的物理天空，以及 TAA 或
  SMAA 抗锯齿

### 架构

- 自研稀疏集实体组件系统（ECS），支持按类型存储布局、类型化视图和生命周期信号
- 反射系统驱动自动序列化与编辑器集成
- 模块化设计，关注点清晰分离

### 编辑器

- 基于 ImGui 的编辑器，可实时操作场景
- 场景层级，用于管理实体
- 组件检查器，其界面由反射自动生成

### 性能

- 基于 C++20 协程的工作窃取 fork-join 任务系统
- 基于 RPMalloc 的自定义内存分配器
- 通过 Tracy 集成实现内置性能分析

### C# 脚本

- 通过 LuminaSharp 支持 C# 脚本：一个捆绑 .NET 10 运行时的 CoreCLR 宿主
- 基于 EntityScript 的游戏逻辑，可完整访问 ECS：`Registry.View` 查询、
  C# 实体系统，以及组件读写
- 由 Reflector 自动生成的、反射驱动的 C++ 到 C# 绑定
- 脚本支持热重载，改游戏逻辑无需重新编译
- 通过 `World` 外观提供高层游戏 API，包括物理、导航、输入、网络、消息总线和
  游戏标签

---

## 文档

[快速入门](https://luminagameengine.com/getting-started/introduction/)

---

## 快速开始

### 环境要求

**所有平台**都需要支持 **Vulkan 1.4** 驱动的 GPU。GPU 支持时会启用 mesh shader
（`VK_EXT_mesh_shader`）；不支持时，同一批 meshlet 会走顶点路径绘制，因此像
GTX 10 系列这样的老卡也能运行。`-nomeshshaders` 可强制在支持的硬件上走该路径。

该 GPU 还需要**约 3 GB 显存（2816 MiB），推荐 6 GB 及以上**。渲染器在加载任何内容
之前就会预留远超 1 GB 的显存（渲染目标、阴影贴图，以及默认 1 GB 的流式纹理池），
低于最低要求的显卡不会优雅降级，而是渲染出损坏的画面并最终丢失设备。设备选择阶段
会执行检查并指出不足，低于 6 GB 的显卡则会在日志中给出警告。多数 2 GB 笔记本芯片
（例如 GeForce MX550 和 MX570）都达不到这条线。

`-ignoreminspec` 可以在不受支持的情况下强行运行。`-minvram=N` 用于设置不同的阈值，
这也是在满足要求的硬件上查看拒绝对话框的方法。

#### Windows

- Windows 10（1803 或更高）或 Windows 11，64 位
- **Visual Studio 2026（18.0 或更高）**，需安装“使用 C++ 的桌面开发”和
  “.NET 桌面开发”工作负载
- **.NET 10 SDK**（x64）

> [!IMPORTANT]
> 引擎的 C# 层（LuminaSharp）以 **`net10.0`** 为目标。只有 Visual Studio
> **18.0+（2026）** 才能构建该目标；即使安装了独立的 .NET 10 SDK，VS 2022（17.x）
> 也会报 `error NETSDK1209`，因为 VS 使用自带的 MSBuild。`Setup.bat` 会替你检查
> 这些条件，缺少任何一项都会给出明确的提示并停止。

#### Linux

- 64 位发行版
- **GCC 16 或更高版本。** `Memory/Construct.h` 使用了 `__is_trivially_destructible`，
  这是 GCC 16 才新增的内建特性，因此 g++-13 和 g++-15 会直接拒绝编译。当 `CXX` 指向
  Clang 时工具链也会驱动 Clang，但 GCC 才是这棵代码树构建和测试所用的编译器。
- **.NET 10 SDK**
- X11 开发包，GLFW 会直接链接它们
- 运行时的 Vulkan **加载器和驱动**。编译时并不需要它们：Vulkan 头文件已经内置，
> 引擎自带的加载器会在启动时打开 Vulkan 库，所以没有驱动的机器也能构建出一个无法
> 启动的可用编辑器。

  在 Debian 或 Ubuntu 上：

  ```bash
  # 构建
  sudo apt-get install -y g++-16 pkg-config libx11-dev libxrandr-dev \
      libxinerama-dev libxcursor-dev libxi-dev libxkbcommon-dev
  # 运行
  sudo apt-get install -y libvulkan1 mesa-vulkan-drivers vulkan-tools
  # .NET 10 SDK: https://dotnet.microsoft.com/download/dotnet/10.0
  ```

  `Setup.sh` 会检查上述所有内容，并告诉你缺少什么。

> [!NOTE]
> 不需要 IDE。在 Windows 上，[JetBrains Rider](https://www.jetbrains.com/rider/)
> 和 Visual Studio 都能打开生成的解决方案。所有平台的项目生成还会在仓库根目录写出
> `compile_commands.json`，供 [CLion](https://www.jetbrains.com/clion/) 和任何
> 基于 clangd 的编辑器读取 C++ 信息。Linux 上不生成解决方案，Rider 打开的是引擎的
> C# 项目。

### 安装（Windows）

1. **克隆仓库**

   ```bash
   git clone https://github.com/mrdrelliot/luminaengine
   cd LuminaEngine
   ```

2. **运行安装脚本**

   ```bash
   Setup.bat
   ```
   它会检查上面的先决条件，下载一个预构建依赖包（`External-Win64-r2.zip`，约
   165 MB），用本仓库固定的 SHA-256 哈希校验，配置 git 钩子，注册 `.lproject`
   文件类型，生成 `Lumina.slnx` 并打开它（传入 `-no-open` 可跳过打开）。

   该包包含 .NET 10 运行时（C# 脚本）、LLVM/Clang 23（反射代码生成）、Slang
   着色器编译器、RenderDoc 和 Tracy。它们都是开源的；
   [`DEPENDENCIES.md`](DEPENDENCIES.md) 列出了每个组件的版本、用途、上游来源和
   许可证，并说明了如何自行获取它们而不使用该包。

   无人值守/CI 运行时若要跳过提示，请传入 `-Yes`（或设置
   `LUMINA_SETUP_YES=1`）。如果下载失败，请手动下载
   [External-Win64-r2.zip](https://github.com/MrDrElliot/LuminaEngine/releases/download/external-deps/External-Win64-r2.zip)，
   解压到 `LuminaEngine/` 文件夹，然后运行 `GenerateProjectFiles.bat`。

3. **打开解决方案**

   在 Visual Studio 或 Rider 中打开 `Lumina.slnx`。

4. **构建并运行**

   - `Lumina` 是启动项目。
   - 选择配置：日常开发用 `Development Editor`；需要完整调试功能、可以接受速度损失时
     用 `Debug Editor`；只要不带编辑器的运行时则用 `Development Game`。
   - 按 F5，或使用 **生成 -> 运行**。

   没有 IDE 时，`LuminaBuild.bat Build Lumina -TargetType=Editor` 可构建编辑器，
   `LuminaBuild.bat Run Lumina -TargetType=Editor` 可启动它，与下面的 Linux 步骤相同。

5. **开始开发**

   从编辑器创建项目，或手动复制 `Templates/Blank/` 并运行其 `GenerateProject.bat`
   生成解决方案。

### 安装（Linux）

下面每个脚本在 Windows 上都有同名的 `.bat` 对应版本，并接受相同的参数。

1. **克隆仓库**

   ```bash
   git clone https://github.com/mrdrelliot/luminaengine
   cd LuminaEngine
   ```

2. **运行安装脚本**

   ```bash
   ./Setup.sh
   ```

   它会检查上面的先决条件，下载一个预构建依赖包（`External-Linux64-r2.tar.gz`，约
   196 MB），用本仓库固定的 SHA-256 哈希校验，并配置 git 钩子。

   该包包含 .NET 10 运行时（C# 脚本）、LLVM/Clang 23（反射代码生成）、Slang
   着色器编译器、RenderDoc 和 Tracy。它们都是开源的；
   [`DEPENDENCIES.md`](DEPENDENCIES.md) 列出了每个组件的版本、用途、上游来源和
   许可证，并说明了如何自行获取它们而不使用该包。

   无人值守/CI 运行时若要跳过提示，请传入 `-Yes`（或设置
   `LUMINA_SETUP_YES=1`）；无人值守运行不会修改你的 shell 配置文件。如果下载失败，
   请手动获取
   [External-Linux64-r2.tar.gz](https://github.com/MrDrElliot/LuminaEngine/releases/download/external-deps/External-Linux64-r2.tar.gz)
   并解压到 `LuminaEngine/` 文件夹。

3. **构建**

   ```bash
   ./LuminaBuild.sh Build Lumina -TargetType=Editor
   ```

   Reflector 是该目标的先决条件，会先自行构建，因此这是你唯一需要的命令。加上
   `-Configuration=Debug` 可获得完整的调试保真度（速度会变慢），或加
   `-TargetType=Game` 得到不带编辑器的运行时。

4. **运行**

   ```bash
   ./LuminaBuild.sh Run Lumina -TargetType=Editor
   ```

   `Run` 会按照与构建相同的规则定位二进制文件，因此它总是启动你指定的配置，而不是
   上次构建的那个。它接受与 `Build` 相同的 `-TargetType` 和 `-Configuration`
   参数，裸 `--` 之后的任何内容都会原样转发给编辑器。如果你想直接启动，可执行文件位于
   `Binaries/Linux64/Lumina-Editor-Development`；它会相对于自身查找引擎，因此不关心
   你从哪个目录运行。

5. **配置代码补全**

   ```bash
   ./GenerateProjectFiles.sh
   ```

   这会在仓库根目录写出 `compile_commands.json`。Linux 上不生成解决方案，因为这里
   没有任何东西能打开它。把编辑器指向仓库根目录即可：

   - **clangd**（以及 VS Code 的 clangd 扩展）无需配置即可找到它。
   - **CLion**：打开该文件夹，并在提示时选择编译数据库。

   Rider 适合处理引擎的 C# 项目（`LuminaBuildTool`、`LuminaSharp`），而不是编译
   数据库。

   在增删模块、插件或源文件后请重新运行。普通源文件在构建时被发现，而改动了
   `Build.cs` 的构建会自行刷新数据库。

6. **开始开发**

   从编辑器创建项目，或手动复制 `Templates/Blank/` 并运行其 `GenerateProject.sh`。
   每个生成的项目都同时带有 `GenerateProject.bat` 和 `GenerateProject.sh`，因此在
   一个平台上创建的项目在另一个平台上仍然可用。

### 构建配置

可选引擎功能由单个文件控制：
[`Engine/Build/BuildConfiguration.json`](Engine/Build/BuildConfiguration.json)。每个
功能可设为 `"auto"`、`"on"`（强制加入所有配置）或 `"off"`（从所有配置中剔除）。
每次构建都会读取该文件，因此改动会在下一次构建生效，无需重新生成任何东西。

| 功能 | 控制内容 | `"auto"` 默认值 |
| -------------------- | ------------------------------------------ | ---------------------------------------- |
| `Tracy` | Tracy CPU/GPU 分析器（`LUMINA_PROFILE_*`） | Debug + Development；Shipping 中**关闭** |
| `GpuProfiling` | GPU 计时查询池及其回读 | Debug + Development；Shipping 中**关闭** |
| `RmlUiProfiling` | RmlUi 自身的 Tracy 区域（每个元素、属性和文本段各一个） | **关闭**；需要 `Tracy` |
| `Validation` | Vulkan 校验层 + 同步层 | 仅 Debug |
| `GpuValidation` | 每个着色器内部的 GPU 辅助校验 | 全部**关闭**；运行时可加 `--gpuvalidation` |
| `Aftermath` | NVIDIA Nsight Aftermath GPU 崩溃转储 | NVIDIA 主机，Debug + Development |
| `RadeonGpuDetective` | AMD 对象命名和 `.rgd` 转储的故障报告 | AMD 主机，Debug + Development |
| `VerboseLogging` | `LOG_TRACE` / `LOG_DEBUG` / `LOG_INFO` 宏 | Debug + Development；Shipping 中**关闭** |
| `BugSplat` | 崩溃与 minidump 上传到引擎数据库 | 仅 Windows 上的编辑器目标 |
| `Box3DDebugChecks` | Box3D 自身的断言和内部校验 | 仅 Debug |
| `DevUI` | 游戏内 ImGui 叠加层和控制台 | 编辑器；非 Shipping 的 Game |
| `HotPatch` | 用于运行时重载代码的可修补镜像 | Debug + Development；Shipping 中**关闭** |
| `ForceInlineHint` | `LUMINA_FORCEINLINE_HINT` 是否强制内联 | 除 Debug 外强制；`"off"` 交给优化器决定 |
| `DebugAllocator` | 用慢速检查分配器替代 rpmalloc，用于排查堆损坏 | **关闭** |

`"off"` 是真正的剔除：例如 `Tracy = "off"` 会从构建中完全移除 Tracy 库，并把所有
分析宏变成空操作；`VerboseLogging = "off"` 会移除 `LOG_TRACE/DEBUG/INFO`（警告和
错误始终保留）。`Aftermath` 和 `RadeonGpuDetective` 仅在运行构建的机器装有对应厂商
GPU 时自动启用。

对于一次性的构建（例如不含分析功能的打包），可以在命令行覆盖任何功能而无需改文件，
命令行优先：

```bash
LuminaBuild.bat Build Lumina -TargetType=Editor -Tracy=off -Validation=on -VerboseLogging=off
```

在 Linux 上，同样的参数也可用于 `./LuminaBuild.sh`。

### 故障排查

#### Linux

> [!TIP]
> - **“Vulkan Device Unsuitable: No GPU meeting the renderer's requirements was
>   found”？** 日志会列出每块被拒绝的 GPU 及原因。如果对每块设备的原因都是缺少
>   Vulkan 功能或 `below the ... MiB minimum`，说明硬件低于[环境要求](#环境要求)
>   中的下限。完全不在列表中的 GPU，要么报告的 Vulkan 版本低于 1.4，要么未被
>   Vulkan 加载器看到；请用 `vulkaninfo --summary` 检查并对比。
> - **混合显卡笔记本启动了错误的 GPU？** 设备在启动时选择，只要独立显卡能被枚举就
>   优先使用它。如果它没有出现在 `vulkaninfo --summary` 中，说明专有驱动未加载，
>   引擎的任何设置都无法绕过这一点。
> - **提示 `error: the .NET SDK is required`，但你已经安装了？**
>   `dotnet-install.sh` 会把它装到 `$HOME/.dotnet` 且不做持久化。这里的脚本仍会去
>   那里查找，但除非你把它加入 `PATH`，你自己的 shell 不会。
> - **构建使用的核心数少于机器核数？** 这是有意为之：并行度会按可用内存设上限，并
>   在日志中记录原因。可用 `-MaxParallel=<n>` 覆盖。
> - **链接 `stdc++_libbacktrace` 或 `stdc++exp` 失败？** `std::stacktrace` 背后的
>   归档文件在 GCC 14 中改了名，工具链会探测你的编译器提供哪一个。如果仍然失败，
>   编译器很可能不是你以为的那个；请检查 `CXX`。
> - **在 `External/` 或 `ThirdParty/` 内构建失败？** 通常是编译器比代码树构建时使用
>   的版本更新。目前没有可回退的旧版本可固定：GCC 16 既是最低要求，也是最新测试过的
>   版本。

#### Windows

> [!TIP]
> - **`error NETSDK1209` / “does not support targeting .NET 10.0”？** 你的 Visual
>   Studio 低于 18.0（2026）。请安装 VS 2026；只装独立的 .NET 10 SDK **不会**
>   解决，因为 VS 使用自带的 MSBuild 构建。运行 `Setup.bat`（或
>   `BuildScripts\CheckPrerequisites.ps1`）来验证。
> - **“Application control policy blocked this file”？** 请关闭 Windows 11 的
>   Smart App Control。
> - **“C# scripting disabled: bundled .NET runtime not found”？** `External/` 缺失
>   或不完整。请再次运行 `Setup.bat`，或用 `Setup.bat -Force` 重新下载依赖包。

**在任一平台上仍然失败？**
请[提交 issue](https://github.com/mrdrelliot/LuminaEngine/issues)或在 Discord 上
联系我们。

> [!NOTE]
> 不需要任何环境变量。每个引擎检出目录会在第一次运行任意 `LuminaBuild` 命令时记录
> 自身，项目也可以通过 Switch Engine 指定其引擎（右键 `.lproject`，或运行
> `LuminaBuild SwitchEngine <file>`）。没有指定引擎的项目会使用打开它的那个引擎。

> [!NOTE]
> 拉取或合并之后，直接构建即可。当拉取改动了任何构建规则时，构建会自行重新生成解决
> 方案和编译数据库。只有在增删模块、插件或源文件之后，才需要手动运行
> `GenerateProjectFiles.bat`（或 `./GenerateProjectFiles.sh`）。

---

## 贡献

完整规范请参阅 [CONTRIBUTING.md](CONTRIBUTING.md)。

无论是缺陷修复、新功能还是文档改进，都欢迎贡献。

### 工作流程

1. Fork 本仓库。
2. 创建功能分支：`git checkout -b feature/amazing-feature`。
3. 按照[编码规范](CONTRIBUTING.md)进行修改。
4. 在适用处补充测试。
5. 用清晰的提交信息提交：`git commit -m "Add amazing feature"`。
6. 推送到你的分支：`git push origin feature/amazing-feature`。
7. 发起 Pull Request。

### 要求

- 干净、自解释的代码
- 遵循既有架构模式
- 在适当处提供测试
- 按需更新文档

---

## 支持

Lumina 是一个在公开环境中构建和维护的业余项目。如果你觉得它有用，欢迎
[在 Patreon 上支持 Lumina](https://www.patreon.com/c/DrElliot)。你的支持有助于
引擎、文档和后续版本的持续开发。

你也可以通过[贡献代码或文档](CONTRIBUTING.md)、
[报告问题或分享想法](https://github.com/MrDrElliot/LuminaEngine/issues)，以及向
其他开发者介绍 Lumina 来提供帮助。任何形式的支持都能帮助项目成长。感谢你参与其中。

---

## 第三方依赖

按字母顺序排列。

| 库 | 用途 |
| --------- | --------- |
| basis_universal | GPU 纹理压缩，运行时转码为 BC7/ETC/ASTC |
| Box3D | 多线程刚体物理，含无状态胶囊体角色移动器 |
| BugSplat | 崩溃与 minidump 上传到引擎的崩溃数据库 |
| cgltf | 网格与材质导入器背后的 glTF 2.0 解析器 |
| DPDK | `Engine/Source/Runtime/Source/Memory/Memcpy.h` 中向量化 memcpy 的来源；仅为许可证原因内置 |
| ENet | 网络插件背后的可靠 UDP 传输 |
| FreeType | 供 RmlUi、MSDFGen 和编辑器文本使用的字体光栅化 |
| GLFW | 供 OpenGL 与 Vulkan 使用的多平台窗口和输入库 |
| GoogleTest | 带断言、夹具和测试发现的 C++ 测试框架 |
| ImGui | 用于快速开发工具的即时模式 GUI |
| MeshOptimizer | 面向顶点缓存、过度绘制和缓冲压缩的网格优化 |
| MikkTSpace | 导入网格的参考切线空间生成 |
| Miniz | 用于包和 pak 归档序列化的 Deflate 压缩 |
| MSDFGen | 用于清晰世界空间文本的多通道有向距离场 |
| .NET Runtime | 作为 C#（LuminaSharp）脚本宿主的 CoreCLR（.NET 10） |
| NVIDIA Aftermath | GPU 崩溃调试与事后转储分析 |
| NVIDIA DLSS | DLSS 插件背后的超分辨率 |
| NVIDIA Nsight Perf | 硬件分析器插件背后的 GPU 计数器采集 |
| Recast & Detour | 导航网格生成与寻路 |
| RenderDoc | 用于抓帧与分析的图形调试器集成 |
| RmlUi | 用于游戏界面的保留模式 HTML/CSS 风格 UI |
| RPMalloc | 无锁、线程缓存的内存分配器 |
| Slang | 现代着色器语言与编译器，可输出 SPIR-V / HLSL |
| stb_image | 单头文件图像加载库 |
| TinyObjLoader | 轻量级 OBJ 解析器，支持 MTL 材质 |
| Tracy | 实时帧分析器，含采样、GPU 区域和锁争用跟踪 |
| ufbx | 用于几何、骨骼和动画的 FBX 加载器 |
| Vulkan | 提供显式 GPU 控制的底层图形 API |
| zstd | 用于包和地形瓦片的压缩 |

---

## 致谢

Lumina 受到以下开源引擎的启发，并从它们身上学习：

- [Spartan Engine](https://github.com/PanosK92/SpartanEngine) - 功能丰富的 Vulkan 引擎
- [Kohi Game Engine](https://kohiengine.com/) - 教学式引擎系列
- [Lumix Game Engine](https://github.com/nem0/LumixEngine) - 完整可用的独立引擎
- [ezEngine](https://ezengine.net/) - 专业的开源引擎
- [Godot](https://godotengine.org/) - 高质量开源引擎
- [Unreal Engine](https://www.unrealengine.com/) - 行业标准引擎

感谢游戏引擎开发社区分享知识与资源。

展示场景使用了 Martin Trafas 制作的
[Chevrolet Corvette (C7)](https://sketchfab.com/3d-models/chevrolet-corvette-c7-2b509d1bce104224b147c81757f6f43a)，
采用 [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/) 许可；树木与植物
来自 [Quaternius](https://quaternius.com)，为 CC0。

---

## 许可证

Lumina 采用 [Apache 2.0 许可证](LICENSE)。

```
Copyright 2024 Dr. Elliot

Licensed under the Apache License, Version 2.0 (the "License");
you may not use this file except in compliance with the License.
You may obtain a copy of the License at

    http://www.apache.org/licenses/LICENSE-2.0

Unless required by applicable law or agreed to in writing, software
distributed under the License is distributed on an "AS IS" BASIS,
WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
See the License for the specific language governing permissions and
limitations under the License.
```

---

## 联系方式

<div align="center">

<a href="https://discord.gg/xQSB7CRzQE"><img src="https://img.shields.io/discord/1193738186892005387?style=for-the-badge&logo=discord&logoColor=white&label=Discord&color=5865F2" alt="Lumina on Discord"/></a>

**问题、构建求助、开发日志和引擎交流都在 Discord 上进行。**<br/>
[加入 Lumina 社区](https://discord.gg/xQSB7CRzQE) 分享你的作品，并跟进引擎的成长。

</div>

- 博客：[dr-elliot.com](https://www.dr-elliot.com)
- Discord：[加入社区](https://discord.gg/xQSB7CRzQE)
- GitHub：[MrDrElliot/LuminaEngine](https://github.com/MrDrElliot/LuminaEngine)
