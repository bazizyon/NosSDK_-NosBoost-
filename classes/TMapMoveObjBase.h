#pragma once
#include <cstdint>
#include "TMapObjBase.h"
#pragma pack(push, 1)

struct TMapMoveObjBase : TMapObjBase {
    uint8_t pad_A8;             // 0xA8
    uint8_t state;              // 0xA9
    uint8_t alive;              // 0xAA
    char pad_AB[0x5];           // 0xAB
    uint32_t animationStart;    // 0xB0
    char pad_B4[0x10];          // 0xB4
    uintptr_t fxList;           // 0xC4
    uint8_t hpPercent;          // 0xC8
    uint8_t mpPercent;          // 0xC9
    char pad_CA[0x92];          // 0xCA
    int8_t summoned;            // 0x15C
    char pad_15D[0x7];          // 0x15D
    int32_t ownerId;            // 0x164
    char pad_168[0x50];         // 0x168
    static constexpr auto ClassName = "TMapMoveObjBase";
    static constexpr uint32_t ExpectedSize = 0x1B8;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TMapMoveObjBase) == TMapMoveObjBase::ExpectedSize, "TMapMoveObjBase size mismatch (see TMapMoveObjBase::ExpectedSize)");

#pragma pack(pop)
