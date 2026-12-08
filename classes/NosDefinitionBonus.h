#pragma once
#include <cstdint>
#pragma pack(push, 1)
struct NosDefinitionBonus {
    int32_t type;                           // 0x0
    char pad_4[0x10];                       // 0x4
};
static_assert(sizeof(NosDefinitionBonus) == 0x14, "NosDefinitionBonus size mismatch");
#pragma pack(pop)
