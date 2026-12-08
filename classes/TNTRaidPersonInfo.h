#pragma once
#include <cstdint>
#include "TEWStringListViewCore.h"
#include "TEWControlWidgetEX.h"
#pragma pack(push, 1)
struct TNTRaidPersonInfo : TEWControlWidgetEX {
    char pad_70[0x28];                      // 0x70
    TEWStringListViewCore* names;           // 0x98
    char pad_9C[0x764];                     // 0x9C

    TNTRaidPersonInfo() = delete;
    static constexpr auto ClassName = "TNTRaidPersonInfo";
    static constexpr uint32_t ExpectedSize = 0x800;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTRaidPersonInfo) == TNTRaidPersonInfo::ExpectedSize, "TNTRaidPersonInfo size mismatch");
#pragma pack(pop)
