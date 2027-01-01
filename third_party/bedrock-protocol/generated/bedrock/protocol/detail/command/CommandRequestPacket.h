#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/CommandOriginData.h>
#include <bedrock/protocol/detail/command/CurrentCmdVersion.h>

namespace bedrock::protocol {

namespace v407 {

struct CommandRequestPacket {
    static constexpr int Id = 77;
    std::string command{};
    ::bedrock::protocol::CommandOriginData origin{};
    bool internal_source{};

    friend bool operator==(const CommandRequestPacket &, const CommandRequestPacket &) = default;
};

}  // namespace v407

struct CommandRequestPacket {
    static constexpr int Id = 77;
    std::string command{};
    ::bedrock::protocol::CommandOriginData origin{};
    bool internal_source{};
    ::bedrock::protocol::CurrentCmdVersion version{::bedrock::protocol::CurrentCmdVersion::Latest};

    friend bool operator==(const CommandRequestPacket &, const CommandRequestPacket &) = default;
};

namespace detail {

template <int V>
struct CommandRequestPacket_;

template <int V> requires (V >= 407 && V < 567)
struct CommandRequestPacket_<V> { using type = ::bedrock::protocol::v407::CommandRequestPacket; };

template <int V> requires (V >= 567 && V <= 2259)
struct CommandRequestPacket_<V> { using type = ::bedrock::protocol::CommandRequestPacket; };

}  // namespace detail

template <int V> using CommandRequestPacket_ = typename detail::CommandRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CommandRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CommandRequestPacket>{"CommandRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::CommandRequestPacket>{{
    "command",
    "origin",
    "internal_source",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CommandRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.command;
        }
        else if constexpr (I == 1) {
            return value.origin;
        }
        else {
            return value.internal_source;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandRequestPacket>{"CommandRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CommandRequestPacket>{{
    "command",
    "origin",
    "internal_source",
    "version",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.command;
        }
        else if constexpr (I == 1) {
            return value.origin;
        }
        else if constexpr (I == 2) {
            return value.internal_source;
        }
        else {
            return value.version;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CommandRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::v407::CommandRequestPacket, V> : Serializer<::bedrock::protocol::v407::CommandRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CommandRequestPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 567)
struct Serializer<::bedrock::protocol::v407::CommandRequestPacket, V> : Serializer<::bedrock::protocol::v407::CommandRequestPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 594)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 594> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 649)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 685)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 712)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 786)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 818)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 898)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::CommandRequestPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CommandRequestPacket, V> : Serializer<::bedrock::protocol::CommandRequestPacket, 2259> {};

}  // namespace bedrock::protocol
