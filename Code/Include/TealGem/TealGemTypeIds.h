
#pragma once

namespace TealGem
{
    // System Component TypeIds
    inline constexpr const char* TealGemSystemComponentTypeId = "{DC1C46C2-76E2-43C8-BFCC-C223CEEFBF9F}";
    inline constexpr const char* TealGemEditorSystemComponentTypeId = "{F6A21710-0C5E-400A-BBA5-D93A5D94602C}";

    // Module derived classes TypeIds
    inline constexpr const char* TealGemModuleInterfaceTypeId = "{DCBB78A8-9329-4938-A992-AA3AAD4DAA17}";
    inline constexpr const char* TealGemModuleTypeId = "{0510CC98-51AC-437C-A1A8-066051C26A43}";
    // The Editor Module by default is mutually exclusive with the Client Module
    // so they use the Same TypeId
    inline constexpr const char* TealGemEditorModuleTypeId = TealGemModuleTypeId;

    // Interface TypeIds
    inline constexpr const char* TealGemRequestsTypeId = "{E9E30657-8616-4359-876E-A0E3BC5F6610}";
} // namespace TealGem
