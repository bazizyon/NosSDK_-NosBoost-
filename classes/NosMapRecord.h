#pragma once
#include <cstdint>
#pragma pack(push, 1)
struct NosMapRecord {
    int32_t first;                          // 0x0
    int32_t last;                           // 0x4
    char pad_8[0x4];                        // 0x8
    const char* name;                       // 0xC
};
#pragma pack(pop)
