#pragma once
#include <cstdint>
#include "TNTIconWidget.h"
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTRaidInventoryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0xC];                       // 0xC4
    TNTIconWidget* slots[28];               // 0xD0
    char pad_140[0x4];                      // 0x140
    TNTItemList* list;                      // 0x144
    char pad_148[0x14];                     // 0x148

    TNTRaidInventoryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTRaidInventoryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x15C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTRaidInventoryInfoWidget) == TNTRaidInventoryInfoWidget::ExpectedSize, "TNTRaidInventoryInfoWidget size mismatch");
#pragma pack(pop)
