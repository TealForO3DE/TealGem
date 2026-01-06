
#include "TealGemSystemComponent.h"

#include <TealGem/TealGemTypeIds.h>

#include <AzCore/Serialization/SerializeContext.h>

namespace TealGem
{
    AZ_COMPONENT_IMPL(TealGemSystemComponent, "TealGemSystemComponent",
        TealGemSystemComponentTypeId);

    void TealGemSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<TealGemSystemComponent, AZ::Component>()
                ->Version(0)
                ;
        }
    }

    void TealGemSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        provided.push_back(AZ_CRC_CE("TealGemService"));
    }

    void TealGemSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        incompatible.push_back(AZ_CRC_CE("TealGemService"));
    }

    void TealGemSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
    }

    void TealGemSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
    }

    TealGemSystemComponent::TealGemSystemComponent()
    {
        if (TealGemInterface::Get() == nullptr)
        {
            TealGemInterface::Register(this);
        }
    }

    TealGemSystemComponent::~TealGemSystemComponent()
    {
        if (TealGemInterface::Get() == this)
        {
            TealGemInterface::Unregister(this);
        }
    }

    void TealGemSystemComponent::Init()
    {
    }

    void TealGemSystemComponent::Activate()
    {
        TealGemRequestBus::Handler::BusConnect();
        AZ::TickBus::Handler::BusConnect();
    }

    void TealGemSystemComponent::Deactivate()
    {
        AZ::TickBus::Handler::BusDisconnect();
        TealGemRequestBus::Handler::BusDisconnect();
    }

    void TealGemSystemComponent::OnTick([[maybe_unused]] float deltaTime, [[maybe_unused]] AZ::ScriptTimePoint time)
    {
    }

} // namespace TealGem
