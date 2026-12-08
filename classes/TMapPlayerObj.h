#pragma once
#include <cstdint>
#include "TMapMoveObjBase.h"
#pragma pack(push, 1)

struct TMapPlayerObj : TMapMoveObjBase {
    uint16_t look;              // 0x1B8
    char pad_1BA[0x3E];         // 0x1BA
    const char* name;           // 0x1F8
    char pad_1FC[0x1E];         // 0x1FC
    uint16_t wingUpgrade;       // 0x21A
    uint16_t wingDesign;        // 0x21C
    uint16_t dragonUpgrade;     // 0x21E
    char pad_220[0x8];          // 0x220
    static constexpr auto ClassName = "TMapPlayerObj";
    static constexpr uint32_t ExpectedSize = 0x228;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TMapPlayerObj) == TMapPlayerObj::ExpectedSize, "TMapPlayerObj size mismatch (see TMapPlayerObj::ExpectedSize)");

#pragma pack(pop)
