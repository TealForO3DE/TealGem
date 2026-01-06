
#include "TealGemModuleInterface.h"
#include <AzCore/Memory/Memory.h>

#include <TealGem/TealGemTypeIds.h>

#include <Clients/TealGemSystemComponent.h>

namespace TealGem
{
    AZ_TYPE_INFO_WITH_NAME_IMPL(TealGemModuleInterface,
        "TealGemModuleInterface", TealGemModuleInterfaceTypeId);
    AZ_RTTI_NO_TYPE_INFO_IMPL(TealGemModuleInterface, AZ::Module);
    AZ_CLASS_ALLOCATOR_IMPL(TealGemModuleInterface, AZ::SystemAllocator);

    TealGemModuleInterface::TealGemModuleInterface()
    {
        // Push results of [MyComponent]::CreateDescriptor() into m_descriptors here.
        // Add ALL components descriptors associated with this gem to m_descriptors.
        // This will associate the AzTypeInfo information for the components with the the SerializeContext, BehaviorContext and EditContext.
        // This happens through the [MyComponent]::Reflect() function.
        m_descriptors.insert(m_descriptors.end(), {
            TealGemSystemComponent::CreateDescriptor(),
            });
    }

    AZ::ComponentTypeList TealGemModuleInterface::GetRequiredSystemComponents() const
    {
        return AZ::ComponentTypeList{
            azrtti_typeid<TealGemSystemComponent>(),
        };
    }
} // namespace TealGem
