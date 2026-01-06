
#include <TealGem/TealGemTypeIds.h>
#include <TealGemModuleInterface.h>
#include "TealGemSystemComponent.h"

namespace TealGem
{
    class TealGemModule
        : public TealGemModuleInterface
    {
    public:
        AZ_RTTI(TealGemModule, TealGemModuleTypeId, TealGemModuleInterface);
        AZ_CLASS_ALLOCATOR(TealGemModule, AZ::SystemAllocator);
    };
}// namespace TealGem

#if defined(O3DE_GEM_NAME)
AZ_DECLARE_MODULE_CLASS(AZ_JOIN(Gem_, O3DE_GEM_NAME), TealGem::TealGemModule)
#else
AZ_DECLARE_MODULE_CLASS(Gem_TealGem, TealGem::TealGemModule)
#endif
