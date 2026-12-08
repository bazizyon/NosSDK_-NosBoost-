#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTWareHouse : TEWCustomFormWidget {
    char pad_C4[0x200];                     // 0xC4
    TNTItemList* list;                      // 0x2C4
    char pad_2C8[0x14];                     // 0x2C8

    TNTWareHouse() = delete;
    static constexpr auto ClassName = "TNTWareHouse";
    static constexpr uint32_t ExpectedSize = 0x2DC;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTWareHouse) == TNTWareHouse::ExpectedSize, "TNTWareHouse size mismatch");
#pragma pack(pop)
