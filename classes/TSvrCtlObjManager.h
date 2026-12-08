#pragma once
#include <cstdint>
#include "TMapObjBase.h"
#include "TObject.h"
#pragma pack(push, 1)
struct TSvrCtlObjManager : TObject {
    char pad_4[0x2C];                       // 0x4
    uint8_t mode;                           // 0x30
    char pad_31[0x4B];                      // 0x31
    TMapObjBase* entity;                    // 0x7C
    char pad_80[0x1C];                      // 0x80

    TSvrCtlObjManager() = delete;
    static constexpr auto ClassName = "TSvrCtlObjManager";
    static constexpr uint32_t ExpectedSize = 0x9C;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TSvrCtlObjManager) == TSvrCtlObjManager::ExpectedSize, "TSvrCtlObjManager size mismatch");
#pragma pack(pop)
