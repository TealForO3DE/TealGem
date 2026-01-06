
#include <AzCore/Serialization/SerializeContext.h>
#include "TealGemEditorSystemComponent.h"

#include <TealGem/TealGemTypeIds.h>

namespace TealGem
{
    AZ_COMPONENT_IMPL(TealGemEditorSystemComponent, "TealGemEditorSystemComponent",
        TealGemEditorSystemComponentTypeId, BaseSystemComponent);

    void TealGemEditorSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<TealGemEditorSystemComponent, TealGemSystemComponent>()
                ->Version(0);
        }
    }

    TealGemEditorSystemComponent::TealGemEditorSystemComponent() = default;

    TealGemEditorSystemComponent::~TealGemEditorSystemComponent() = default;

    void TealGemEditorSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        BaseSystemComponent::GetProvidedServices(provided);
        provided.push_back(AZ_CRC_CE("TealGemEditorService"));
    }

    void TealGemEditorSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        BaseSystemComponent::GetIncompatibleServices(incompatible);
        incompatible.push_back(AZ_CRC_CE("TealGemEditorService"));
    }

    void TealGemEditorSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
        BaseSystemComponent::GetRequiredServices(required);
    }

    void TealGemEditorSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
        BaseSystemComponent::GetDependentServices(dependent);
    }

    void TealGemEditorSystemComponent::Activate()
    {
        TealGemSystemComponent::Activate();
        AzToolsFramework::EditorEvents::Bus::Handler::BusConnect();
    }

    void TealGemEditorSystemComponent::Deactivate()
    {
        AzToolsFramework::EditorEvents::Bus::Handler::BusDisconnect();
        TealGemSystemComponent::Deactivate();
    }

} // namespace TealGem
