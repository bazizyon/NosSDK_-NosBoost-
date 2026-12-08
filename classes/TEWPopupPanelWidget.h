#pragma once
#include <cstdint>
#include "TEWCustomPanelWidget.h"
#pragma pack(push, 1)
struct TEWPopupPanelWidget : TEWCustomPanelWidget {
    char pad_AC[0x4];                       // 0xAC
    TLBSWidget* cover;                      // 0xB0

    TEWPopupPanelWidget() = delete;
    static constexpr auto ClassName = "TEWPopupPanelWidget";
    static constexpr uint32_t ExpectedSize = 0xB4;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TEWPopupPanelWidget) == TEWPopupPanelWidget::ExpectedSize, "TEWPopupPanelWidget size mismatch");
#pragma pack(pop)
