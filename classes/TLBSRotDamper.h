#pragma once
#pragma pack(push, 1)
#include "TObject.h"

struct TLBSRotDamper : TObject{
    char pad_0004[4]; //0x04
    double startTime; //0x08
    float startAngle; //0x10
    float currentAngle; //0x14
    float distance; //0x18
    int8_t direction; //0x1C
    char pad_001D[3]; //0x1D
    float goal; //0x20
    bool hasNewGoal; //0x24
    char pad_0025[51]; //0x25
    float min; //0x58
    float max; //0x5C
    float def; //0x60

    static constexpr auto ClassName = "TLBSRotDamper";
    static constexpr uint32_t ExpectedSize = 0x64;
    static constexpr uint32_t Version = 1;
};

static_assert(sizeof(TLBSRotDamper) == TLBSRotDamper::ExpectedSize, "TLBSRotDamper size mismatch (see TLBSRotDamper::ExpectedSize)");

#pragma pack(pop)