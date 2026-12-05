#include "GraphActionMenu.h"

#include "Localization/Localization.h"

#include "EdGraphNode.h"
#include "EdNodeGraph.h"
#include "EdNodeGraphPin.h"
#include "imgui.h"
#include "Containers/StringFormat.h"
#include "Core/Object/Cast.h"
#include "Core/Object/Class.h"

#include <cstdlib>

namespace Lumina
{
    FGraphActionMenu::FGraphActionMenu()
    {
        Picker.SearchHint = LOC("Search nodes...");
        Picker.ItemNoun   = LOC("nodes");
    }

    void FGraphActionMenu::Reset()
    {
        bOnlyAcceptingNodes = true;
    }

    void FGraphActionMenu::GatherItems(CEdNodeGraph* Graph, TVector<FPickerItem>& OutItems)
    {
        Actions.Reset();

        THashSet<CClass*> Accepting;
        bHasSourceFilter = Graph->PendingSourcePin != nullptr;
        if (bHasSourceFilter)
        {
            Graph->CollectClassesAccepting(Graph->PendingSourcePin, Accepting);
        }

        // Nodes nest their categories with a bar, where the picker files folders by slash.
        auto AddItem = [&](CClass* NodeClass, FName Variant, const FString& Name, const FString& Category, const FString& Tooltip)
        {
            FPickerItem& Item = OutItems.EmplaceGetRef();
            Item.Name     = Name;
            Item.Key      = Lumina::Format("{}", Actions.Num());
            Item.Category = Category;
            Item.Category.ReplaceInline("|", "/");
            Item.Tooltip  = Tooltip;
            Actions.Add(FGraphAction{ NodeClass, Variant });
        };

        for (CClass* NodeClass : Graph->GetSupportedNodes())
        {
            CEdGraphNode* CDO = Cast<CEdGraphNode>(NodeClass->GetDefaultObject());
            if (CDO == nullptr)
            {
                continue;
            }

            if (bHasSourceFilter && bOnlyAcceptingNodes && !Accepting.Contains(NodeClass))
            {
                continue;
            }

            TVector<FGraphNodeVariant> Variants;
            CDO->GetVariants(Variants);
            if (Variants.IsEmpty())
            {
                AddItem(NodeClass, FName(), FString(CDO->GetNodeDisplayName()), FString(*CDO->GetNodeCategory()), FString(CDO->GetNodeTooltip()));
                continue;
            }

            for (const FGraphNodeVariant& Variant : Variants)
            {
                AddItem(NodeClass, Variant.Name, Variant.DisplayName, Variant.Category, Variant.Tooltip);
            }
        }
    }

    bool FGraphActionMenu::Draw(CEdNodeGraph* Graph)
    {
        if (Graph == nullptr)
        {
            return false;
        }

        // A menu opened from a dragged wire says what it connects to, and can widen to every node.
        if (Graph->PendingSourcePin != nullptr)
        {
            ImGui::TextDisabled(LOC("Connect to %s"), *Graph->PendingSourcePin->GetPinName());
            ImGui::SameLine();
            if (ImGui::Checkbox(LOC("Only nodes that take it"), &bOnlyAcceptingNodes))
            {
                Picker.Invalidate();
            }
        }

        const FPickerItem* Picked = Picker.DrawContents([this, Graph](TVector<FPickerItem>& OutItems) { GatherItems(Graph, OutItems); });
        if (Picked == nullptr)
        {
            return false;
        }

        const int32 ActionIndex = static_cast<int32>(std::strtol(*Picked->Key, nullptr, 10));
        if (ActionIndex < 0 || ActionIndex >= Actions.Num())
        {
            return false;
        }

        const FGraphAction& Action = Actions[ActionIndex];
        CEdGraphNode* NewNode = Graph->CreateNode(Action.NodeClass, Action.Variant);
        if (NewNode != nullptr)
        {
            Graph->PlaceNodeAtScreen(NewNode, ImGui::GetMousePosOnOpeningCurrentPopup());

            if (Graph->PendingSourcePin != nullptr)
            {
                if (CEdNodeGraphPin* TargetPin = Graph->FindAutoConnectPin(NewNode, Graph->PendingSourcePin))
                {
                    Graph->TryAutoConnect(Graph->PendingSourcePin, TargetPin);
                }
            }

            Graph->GetEditor().SelectNode(NewNode->GetNodeID(), false);

            if (Graph->NodeSelectedCallback)
            {
                Graph->NodeSelectedCallback(NewNode);
            }
        }
        Graph->PendingSourcePin = nullptr;
        return true;
    }
}
