#pragma once
#include <sstream>
#include <string>
#include <vector>

namespace Packet {
    namespace errors {
        inline constexpr auto missing_required_fields = "missing required fields";
        inline constexpr auto invalid_numeric_fields = "invalid numeric fields";
    }

    inline std::vector<std::string> Split(const std::string& s, const char delimiter) {
        std::vector<std::string> tokens;
        std::string token;
        std::istringstream tokenStream(s);
        while (std::getline(tokenStream, token, delimiter)) {
            tokens.push_back(token);
        }
        return tokens;
    }

    inline std::string Join(const std::vector<std::string>& Parts, const char Delimiter) {
        std::string Result;
        for (size_t Index = 0; Index < Parts.size(); Index++) {
            if (Index > 0) {
                Result += Delimiter;
            }
            Result += Parts[Index];
        }
        return Result;
    }

    class Packet {
        public:
            bool isValid = true;
            std::string error;
            void SetInvalid(const std::string& reason) {
                isValid = false;
                error = reason;
            }
    };
}
