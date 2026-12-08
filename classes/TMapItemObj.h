#pragma once
#include <cstdint>
#include "TMapObjBase.h"
#pragma pack(push, 1)
struct TMapItemObj : TMapObjBase {
    char pad_A8[0x20];                      // 0xA8
    int32_t vnum;                           // 0xC8
    char pad_CC[0x14];                      // 0xCC

    TMapItemObj() = delete;
    static constexpr auto ClassName = "TMapItemObj";
    static constexpr uint32_t ExpectedSize = 0xE0;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TMapItemObj) == TMapItemObj::ExpectedSize, "TMapItemObj size mismatch");
#pragma pack(pop)
