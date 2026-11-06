#pragma once
#include "EntityType.h"
#include <string>
#include <vector>

namespace Packet {
    class SayiPacket {
    public:
        static constexpr const char* Header = "sayi";
        static constexpr int TextIdBase = 10000;

        EntityType entityType = EntityType::Player;
        long entityID = 0;
        int color = 0;
        int messageId = 0;
        std::vector<std::string> arguments;
    };

    class Sayi2Packet : public SayiPacket {
    public:
        static constexpr const char* Header = "sayi2";
    };
}
