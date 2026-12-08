#pragma once
#include "IconProperties.h"
#include "TEWControlWidgetEvent.h"
#pragma pack(push, 1)

struct TNTIconWidget : TEWControlWidgetEvent {
    bool showEdgesInBlue;           // 0x78
    char unknown0[15];              // 0x79
    int16_t clickX;                 // 0x88
    int16_t clickY;                 // 0x8A
    bool keepTransparency;          // 0x8C
    bool resized;                   // 0x8D
    char unknown1[2];               // 0x8E
    float scale;                    // 0x90
    char unknown1b[4];              // 0x94
    char handlers[16];              // 0x98
    int8_t imageIf;                 // 0xA8
    bool showEdgesInOrange;         // 0xA9
    char unknown2;                  // 0xAA
    bool animate;                   // 0xAB
    uint8_t ownIcon;                // 0xAC
    uint8_t pad_AD;                 // 0xAD
    uint8_t frameDelay;             // 0xAE
    uint8_t pad_AF;                 // 0xAF
    IconProperties* image;          // 0xB0
    uint8_t kind;                   // 0xB4
    uint8_t pad_B5;                 // 0xB5
    int16_t tab;                    // 0xB6
    int16_t slot;                   // 0xB8
    uint16_t recordExtra;           // 0xBA
    char unknown5[22];              // 0xBC
    uint8_t unknownD2;              // 0xD2
    uint8_t drawsAlone;             // 0xD3

    explicit TNTIconWidget(const uintptr_t vTable)
        : TEWControlWidgetEvent(vTable)
        , showEdgesInBlue(false)
        , unknown0{}
        , clickX(0)
        , clickY(0)
        , keepTransparency(true)
        , resized(true)
        , unknown1{}
        , scale(0)
        , unknown1b{}
        , handlers{}
        , imageIf(4)
        , showEdgesInOrange(false)
        , unknown2(0)
        , animate(false)
        , ownIcon(0)
        , pad_AD(0)
        , frameDelay(0)
        , pad_AF(0)
        , image(new IconProperties())
        , kind(0)
        , pad_B5(0)
        , tab(0)
        , slot(0)
        , recordExtra(0)
        , unknown5{}
        , unknownD2(0)
        , drawsAlone(0)
    {

    }

    static constexpr auto ClassName = "TNTIconWidget";
    static constexpr uint32_t ExpectedSize = 0xD4;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TNTIconWidget) == TNTIconWidget::ExpectedSize, "TNTIconWidget size mismatch (see TNTIconWidget::ExpectedSize)");

#pragma pack(pop)