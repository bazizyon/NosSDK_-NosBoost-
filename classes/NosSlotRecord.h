#pragma once
#include <cstdint>
#pragma pack(push, 1)
struct NosSlotRecord {
    void* entry;                            // 0x0
    char pad_4[0x2];                        // 0x4
    int16_t tab;                            // 0x6
    int16_t slot;                           // 0x8
};
#pragma pack(pop)
