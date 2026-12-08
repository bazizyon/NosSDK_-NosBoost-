#pragma once
#include <cstdint>
#include "TList.h"
#include "NosMapRecord.h"
#pragma pack(push, 1)
struct TNTMapIDDataList : TList<NosMapRecord*> {

    TNTMapIDDataList() = delete;
    static constexpr auto ClassName = "TNTMapIDDataList";
    static constexpr uint32_t ExpectedSize = 0x10;
    static constexpr uint32_t Version = 1;
};
static_assert(sizeof(TNTMapIDDataList) == TNTMapIDDataList::ExpectedSize, "TNTMapIDDataList size mismatch");
#pragma pack(pop)
