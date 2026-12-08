#pragma once
#include <cstdint>
#include "NosDefinitionBonus.h"
#pragma pack(push, 1)
struct NosSkillDefinition {
    int32_t vnum;                           // 0x0
    uint32_t icon;                          // 0x4
    char pad_8[0xC];                        // 0x8
    const char* name;                       // 0x14
    char pad_18[0x50];                      // 0x18
    int32_t castId;                         // 0x68
    char pad_6C[0x16C];                     // 0x6C
    NosDefinitionBonus bonuses[5];          // 0x1D8
};
#pragma pack(pop)
