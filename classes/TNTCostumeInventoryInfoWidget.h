#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTCostumeInventoryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x5C];                      // 0xC4
    TNTItemList* list;                      // 0x120
    char pad_124[0x18];                     // 0x124

    TNTCostumeInventoryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTCostumeInventoryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x13C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTCostumeInventoryInfoWidget) == TNTCostumeInventoryInfoWidget::ExpectedSize, "TNTCostumeInventoryInfoWidget size mismatch");
#pragma pack(pop)
