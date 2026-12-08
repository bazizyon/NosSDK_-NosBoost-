#pragma once
#include <cstdint>
#include "TObject.h"
#pragma pack(push, 1)

struct TMapObjBase : TObject {
    uint8_t objectType;         // 0x04
    char pad_0x05[3];           // 0x05
    uint32_t objectID;          // 0x08
    uint16_t xPosition;         // 0x0C
    uint16_t yPosition;         // 0x0E
    char pad_0x10[0x23];        // 0x10
    uint8_t isShown;            // 0x33
    char pad_0x34[0x8];         // 0x34
    float tallest;              // 0x3C
    char pad_0x40[0x18];        // 0x40
    float drawnX;               // 0x58
    char pad_0x5C[4];           // 0x5C
    float drawnY;               // 0x60
    char pad_0x64[0x44];        // 0x64
    static constexpr auto ClassName = "TMapObjBase";
    static constexpr uint32_t ExpectedSize = 0xA8;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TMapObjBase) == TMapObjBase::ExpectedSize, "TMapObjBase size mismatch (see TMapObjBase::ExpectedSize)");

#pragma pack(pop)
