#pragma once
#include <cstdint>
#include "NosSkillDefinition.h"
#pragma pack(push, 1)
struct NosSkillEntry {
    char pad_0[0x8];                        // 0x0
    NosSkillDefinition* definition;         // 0x8
    char pad_C[0x5];                        // 0xC
    uint8_t isStage;                        // 0x11
    char pad_12[0x2];                       // 0x12
    uintptr_t hotbarLink;                   // 0x14
    char pad_18[0x6];                       // 0x18
    uint16_t castId;                        // 0x1E
    uint32_t cooldown;                      // 0x20
    uint32_t cooldownStart;                 // 0x24
};
#pragma pack(pop)
