#pragma once
#include <cstdint>
#pragma pack(push, 1)
struct NosItemDefinition {
    char pad_0[0x30];                       // 0x0
    int32_t vnum;                           // 0x30
    char pad_34[0x4];                       // 0x34
    const char* name;                       // 0x38
    char pad_3C[0x1];                       // 0x3C
    uint8_t noSale;                         // 0x3D
    char pad_3E[0xC];                       // 0x3E
    uint16_t icon;                          // 0x4A
    uint16_t morph;                         // 0x4C
    char pad_4E[0x8];                       // 0x4E
    uint8_t mountMark;                      // 0x56
    char pad_57[0x2];                       // 0x57
    uint8_t limited;                        // 0x59
    char pad_5A[0x2];                       // 0x5A
    uint8_t inventory;                      // 0x5C
    char pad_5D[0x1];                       // 0x5D
    uint16_t equipSlot;                     // 0x5E
    char pad_60[0x2];                       // 0x60
    uint16_t slot;                          // 0x62
};
#pragma pack(pop)
