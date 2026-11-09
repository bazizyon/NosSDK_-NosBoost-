#pragma once
#include <vector>

namespace Packet {
    struct FmpEntry {
        int itemVNUM = 0;
        int value = 0;
    };

    class FmpPacket {
    public:
        static constexpr const char* Header = "fmp";

        std::vector<FmpEntry> upgrades;
    };
}
