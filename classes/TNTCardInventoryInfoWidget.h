#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTCardInventoryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x60];                      // 0xC4
    TNTItemList* list;                      // 0x124
    char pad_128[0x14];                     // 0x128

    TNTCardInventoryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTCardInventoryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x13C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTCardInventoryInfoWidget) == TNTCardInventoryInfoWidget::ExpectedSize, "TNTCardInventoryInfoWidget size mismatch");
#pragma pack(pop)
