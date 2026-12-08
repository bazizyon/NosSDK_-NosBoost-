#pragma once
#include <cstdint>
#include "NosItemDefinition.h"
#pragma pack(push, 1)
struct NosItemEntry {
    char pad_0[0x8];                        // 0x0
    NosItemDefinition* definition;          // 0x8
    void* image;                            // 0xC
    char pad_10[0xC];                       // 0x10
    uint8_t inventoryType;                  // 0x1C
    char pad_1D[0x1];                       // 0x1D
    uint16_t slot;                          // 0x1E
    uint32_t amount;                        // 0x20
    char pad_24[0x18];                      // 0x24
    uint8_t flags;                          // 0x3C
};
#pragma pack(pop)
