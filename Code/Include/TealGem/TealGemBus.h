
#pragma once

#include <TealGem/TealGemTypeIds.h>

#include <AzCore/EBus/EBus.h>
#include <AzCore/Interface/Interface.h>

namespace TealGem
{
    class TealGemRequests
    {
    public:
        AZ_RTTI(TealGemRequests, TealGemRequestsTypeId);
        virtual ~TealGemRequests() = default;
        // Put your public methods here
    };

    class TealGemBusTraits
        : public AZ::EBusTraits
    {
    public:
        //////////////////////////////////////////////////////////////////////////
        // EBusTraits overrides
        static constexpr AZ::EBusHandlerPolicy HandlerPolicy = AZ::EBusHandlerPolicy::Single;
        static constexpr AZ::EBusAddressPolicy AddressPolicy = AZ::EBusAddressPolicy::Single;
        //////////////////////////////////////////////////////////////////////////
    };

    using TealGemRequestBus = AZ::EBus<TealGemRequests, TealGemBusTraits>;
    using TealGemInterface = AZ::Interface<TealGemRequests>;

} // namespace TealGem
