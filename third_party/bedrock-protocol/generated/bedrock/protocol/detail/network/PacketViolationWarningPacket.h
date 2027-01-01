#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/MinecraftPacketIds.h>
#include <bedrock/protocol/detail/network/PacketViolationSeverity.h>
#include <bedrock/protocol/detail/network/PacketViolationType.h>

namespace bedrock::protocol {

struct PacketViolationWarningPacket {
    static constexpr int Id = 156;
    ::bedrock::protocol::PacketViolationType violation_type{};
    ::bedrock::protocol::PacketViolationSeverity violation_severity{};
    ::bedrock::protocol::MinecraftPacketIds violating_packet_id{};
    std::string violation_context{};

    friend bool operator==(const PacketViolationWarningPacket &, const PacketViolationWarningPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PacketViolationWarningPacket_ { using type = ::bedrock::protocol::PacketViolationWarningPacket; };

}  // namespace detail

template <int V> using PacketViolationWarningPacket_ = typename detail::PacketViolationWarningPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PacketViolationWarningPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PacketViolationWarningPacket>{"PacketViolationWarningPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::PacketViolationWarningPacket>{{
    "violation_type",
    "violation_severity",
    "violating_packet_id",
    "violation_context",
}};

template <>
struct field_accessor<::bedrock::protocol::PacketViolationWarningPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.violation_type;
        }
        else if constexpr (I == 1) {
            return value.violation_severity;
        }
        else if constexpr (I == 2) {
            return value.violating_packet_id;
        }
        else {
            return value.violation_context;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 422)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 440)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 448)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 471)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 544)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 544 && V < 554)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 544> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 560)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 594)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 594> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 630)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 649)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 671)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 686)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 686> {
    static constexpr int since = 686;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 686 && V < 712)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 686> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 786)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 800)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 844)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 859)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PacketViolationWarningPacket, V> : Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2259> {};

}  // namespace bedrock::protocol
