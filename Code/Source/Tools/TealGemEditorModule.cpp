
#include <TealGem/TealGemTypeIds.h>
#include <TealGemModuleInterface.h>
#include "TealGemEditorSystemComponent.h"

namespace TealGem
{
    class TealGemEditorModule
        : public TealGemModuleInterface
    {
    public:
        AZ_RTTI(TealGemEditorModule, TealGemEditorModuleTypeId, TealGemModuleInterface);
        AZ_CLASS_ALLOCATOR(TealGemEditorModule, AZ::SystemAllocator);

        TealGemEditorModule()
        {
            // Push results of [MyComponent]::CreateDescriptor() into m_descriptors here.
            // Add ALL components descriptors associated with this gem to m_descriptors.
            // This will associate the AzTypeInfo information for the components with the the SerializeContext, BehaviorContext and EditContext.
            // This happens through the [MyComponent]::Reflect() function.
            m_descriptors.insert(m_descriptors.end(), {
                TealGemEditorSystemComponent::CreateDescriptor(),
            });
        }

        /**
         * Add required SystemComponents to the SystemEntity.
         * Non-SystemComponents should not be added here
         */
        AZ::ComponentTypeList GetRequiredSystemComponents() const override
        {
            return AZ::ComponentTypeList {
                azrtti_typeid<TealGemEditorSystemComponent>(),
            };
        }
    };
}// namespace TealGem

#if defined(O3DE_GEM_NAME)
AZ_DECLARE_MODULE_CLASS(AZ_JOIN(Gem_, O3DE_GEM_NAME, _Editor), TealGem::TealGemEditorModule)
#else
AZ_DECLARE_MODULE_CLASS(Gem_TealGem_Editor, TealGem::TealGemEditorModule)
#endif
