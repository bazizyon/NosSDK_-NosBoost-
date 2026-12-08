#pragma once
#include <cstdint>
#include "TLBSWidget.h"
#include "TEWStringListViewCore.h"
#include "TEWGraphicButtonWidget.h"
#include "TEWCustomFormWidget.h"
#pragma pack(push, 1)
struct TNTChatViewerWidget : TEWCustomFormWidget {
    char pad_C4[0xC];                       // 0xC4
    TEWStringListViewCore* lists[6];        // 0xD0
    TLBSWidget* scrollBar;                  // 0xE8
    TLBSWidget* frame;                      // 0xEC
    TEWGraphicButtonWidget* tabButtons[6];  // 0xF0
    uint8_t shownTab;                       // 0x108
    char pad_109[0x11];                     // 0x109
    uint8_t expanded;                       // 0x11A
    uint8_t animating;                      // 0x11B
    char pad_11C[0x18];                     // 0x11C

    TNTChatViewerWidget() = delete;
    static constexpr auto ClassName = "TNTChatViewerWidget";
    static constexpr uint32_t ExpectedSize = 0x134;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTChatViewerWidget) == TNTChatViewerWidget::ExpectedSize, "TNTChatViewerWidget size mismatch");
#pragma pack(pop)
