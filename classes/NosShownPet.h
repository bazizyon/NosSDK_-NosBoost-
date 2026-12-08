#pragma once
#include <cstdint>
#pragma pack(push, 1)
struct NosShownPet {
    char pad_0[0x4];                        // 0x0
    int32_t monster;                        // 0x4
    int32_t id;                             // 0x8
    char pad_C[0xB0];                       // 0xC
};
static_assert(sizeof(NosShownPet) == 0xBC, "NosShownPet size mismatch");
#pragma pack(pop)
