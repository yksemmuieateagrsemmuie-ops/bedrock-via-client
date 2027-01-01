#pragma once

#include <array>
#include <optional>
#include <string_view>

namespace bedrock::protocol {

class ProtocolVersion {
public:
    static const std::array<ProtocolVersion, 57> SUPPORTED_VERSIONS;
    static const ProtocolVersion MINIMUM_VERSION;
    static const ProtocolVersion MAXIMUM_VERSION;

    constexpr ProtocolVersion(int protocol, std::string_view name) : protocol_(protocol), name_(name) {}

    [[nodiscard]] static constexpr std::optional<ProtocolVersion> get(int protocol)
    {
        if (protocol < 407 || protocol > 2259) {
            return std::nullopt;
        }
        std::string_view name;
        for (const ProtocolVersion &version : SUPPORTED_VERSIONS) {
            if (version.protocol_ <= protocol) {
                name = version.name_;
            }
        }
        return ProtocolVersion(protocol, name);
    }

    [[nodiscard]] constexpr int getProtocol() const { return protocol_; }

    [[nodiscard]] constexpr std::string_view getName() const { return name_; }

private:
    int protocol_;
    std::string_view name_;
};

inline constexpr std::array<ProtocolVersion, 57> ProtocolVersion::SUPPORTED_VERSIONS{{
    {407, "1.16.0"},
    {408, "1.16.20"},
    {419, "1.16.100"},
    {422, "1.16.200"},
    {428, "1.16.210"},
    {431, "1.16.220"},
    {440, "1.17.0"},
    {448, "1.17.10"},
    {465, "1.17.30"},
    {471, "1.17.40"},
    {475, "1.18.0"},
    {486, "1.18.10"},
    {503, "1.18.30"},
    {527, "1.19.0"},
    {534, "1.19.10"},
    {544, "1.19.20"},
    {545, "1.19.21"},
    {554, "1.19.30"},
    {557, "1.19.40"},
    {560, "1.19.50"},
    {567, "1.19.60"},
    {568, "1.19.63"},
    {575, "1.19.70"},
    {582, "1.19.80"},
    {589, "1.20.0"},
    {594, "1.20.10"},
    {618, "1.20.30"},
    {622, "1.20.40"},
    {630, "1.20.50"},
    {649, "1.20.60"},
    {662, "1.20.70"},
    {671, "1.20.80"},
    {685, "1.21.0"},
    {686, "1.21.2"},
    {712, "1.21.20"},
    {729, "1.21.30"},
    {748, "1.21.40"},
    {766, "1.21.50"},
    {776, "1.21.60"},
    {786, "1.21.70"},
    {800, "1.21.80"},
    {818, "1.21.90"},
    {819, "1.21.93"},
    {827, "1.21.100"},
    {844, "1.21.111"},
    {859, "1.21.120"},
    {860, "1.21.124"},
    {898, "1.21.130"},
    {924, "1.26.0"},
    {944, "1.26.10"},
    {975, "1.26.20"},
    {1001, "1.26.30"},
    {2168, "1.26.40"},
    {2169, "1.26.45"},
    {2193, "1.26.50"},
    {2225, "1.26.60"},
    {2259, "1.26.70"},
}};

inline constexpr ProtocolVersion ProtocolVersion::MINIMUM_VERSION = SUPPORTED_VERSIONS.front();
inline constexpr ProtocolVersion ProtocolVersion::MAXIMUM_VERSION = SUPPORTED_VERSIONS.back();

namespace detail {

inline constexpr std::array versions{407, 408, 419, 422, 428, 431, 440, 448, 465, 471, 475, 486, 503, 527, 534, 544, 554, 557, 560, 567, 568, 575, 582, 589, 594, 618, 622, 630, 649, 662, 671, 685, 686, 712, 729, 748, 766, 776, 786, 800, 818, 819, 827, 844, 859, 898, 924, 944, 975, 1001, 2168, 2193, 2225, 2259};

}  // namespace detail

}  // namespace bedrock::protocol
