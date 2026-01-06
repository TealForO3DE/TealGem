
#pragma once

#include <AzToolsFramework/API/ToolsApplicationAPI.h>

#include <Clients/TealGemSystemComponent.h>

namespace TealGem
{
    /// System component for TealGem editor
    class TealGemEditorSystemComponent
        : public TealGemSystemComponent
        , protected AzToolsFramework::EditorEvents::Bus::Handler
    {
        using BaseSystemComponent = TealGemSystemComponent;
    public:
        AZ_COMPONENT_DECL(TealGemEditorSystemComponent);

        static void Reflect(AZ::ReflectContext* context);

        TealGemEditorSystemComponent();
        ~TealGemEditorSystemComponent();

    private:
        static void GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided);
        static void GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible);
        static void GetRequiredServices(AZ::ComponentDescriptor::DependencyArrayType& required);
        static void GetDependentServices(AZ::ComponentDescriptor::DependencyArrayType& dependent);

        // AZ::Component
        void Activate() override;
        void Deactivate() override;
    };
} // namespace TealGem
