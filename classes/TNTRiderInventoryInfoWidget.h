#pragma once
#include <cstdint>
#include "TNTItemList.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTRiderInventoryInfoWidget : TEWCustomFormWidget {
    char pad_C4[0x60];                      // 0xC4
    TNTItemList* list;                      // 0x124
    char pad_128[0x10];                     // 0x128

    TNTRiderInventoryInfoWidget() = delete;
    static constexpr auto ClassName = "TNTRiderInventoryInfoWidget";
    static constexpr uint32_t ExpectedSize = 0x138;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTRiderInventoryInfoWidget) == TNTRiderInventoryInfoWidget::ExpectedSize, "TNTRiderInventoryInfoWidget size mismatch");
#pragma pack(pop)
