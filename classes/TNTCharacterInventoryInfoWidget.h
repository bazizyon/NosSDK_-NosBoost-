#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTCharacterInventoryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x44];                      // 0xC4
    struct TNTIconWidget* slots[60];        // 0x108
    char pad_1F8[0x40];                     // 0x1F8
    int32_t tab;                            // 0x238
    char pad_23C[0x4];                      // 0x23C
    TNTItemList* lists[3];                  // 0x240
    char pad_24C[0x40];                     // 0x24C

    TNTCharacterInventoryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTCharacterInventoryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x28C;
    static constexpr uint32_t Version = 2;
};
static_assert(sizeof(TNTCharacterInventoryInfoWidget) == TNTCharacterInventoryInfoWidget::ExpectedSize, "TNTCharacterInventoryInfoWidget size mismatch");
#pragma pack(pop)
