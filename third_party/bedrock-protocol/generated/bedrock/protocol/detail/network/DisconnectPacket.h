#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/DisconnectFailReason.h>
#include <bedrock/protocol/detail/network/DisconnectPacketMessages.h>

namespace bedrock::protocol {

namespace v407 {

struct DisconnectPacket {
    static constexpr int Id = 5;
    std::variant<::bedrock::protocol::v407::DisconnectPacketMessages, std::monostate> messages{};

    friend bool operator==(const DisconnectPacket &, const DisconnectPacket &) = default;
};

}  // namespace v407

namespace v622 {

struct DisconnectPacket {
    static constexpr int Id = 5;
    ::bedrock::protocol::DisconnectFailReason reason{};
    std::variant<::bedrock::protocol::v407::DisconnectPacketMessages, std::monostate> messages{};

    friend bool operator==(const DisconnectPacket &, const DisconnectPacket &) = default;
};

}  // namespace v622

struct DisconnectPacket {
    static constexpr int Id = 5;
    ::bedrock::protocol::DisconnectFailReason reason{};
    std::variant<::bedrock::protocol::DisconnectPacketMessages, std::monostate> messages{};

    friend bool operator==(const DisconnectPacket &, const DisconnectPacket &) = default;
};

namespace detail {

template <int V>
struct DisconnectPacket_;

template <int V> requires (V >= 407 && V < 622)
struct DisconnectPacket_<V> { using type = ::bedrock::protocol::v407::DisconnectPacket; };

template <int V> requires (V >= 622 && V < 712)
struct DisconnectPacket_<V> { using type = ::bedrock::protocol::v622::DisconnectPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct DisconnectPacket_<V> { using type = ::bedrock::protocol::DisconnectPacket; };

}  // namespace detail

template <int V> using DisconnectPacket_ = typename detail::DisconnectPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::DisconnectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::DisconnectPacket>{"DisconnectPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::DisconnectPacket>{{
    "messages",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::DisconnectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.messages;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v622::DisconnectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v622::DisconnectPacket>{"DisconnectPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v622::DisconnectPacket>{{
    "reason",
    "messages",
}};

template <>
struct field_accessor<::bedrock::protocol::v622::DisconnectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.reason;
        }
        else {
            return value.messages;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DisconnectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DisconnectPacket>{"DisconnectPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::DisconnectPacket>{{
    "reason",
    "messages",
}};

template <>
struct field_accessor<::bedrock::protocol::DisconnectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.reason;
        }
        else {
            return value.messages;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::DisconnectPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 622)
struct Serializer<::bedrock::protocol::v407::DisconnectPacket, V> : Serializer<::bedrock::protocol::v407::DisconnectPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 630)
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, V> : Serializer<::bedrock::protocol::v622::DisconnectPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 649)
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, V> : Serializer<::bedrock::protocol::v622::DisconnectPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 671)
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, V> : Serializer<::bedrock::protocol::v622::DisconnectPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 712)
struct Serializer<::bedrock::protocol::v622::DisconnectPacket, V> : Serializer<::bedrock::protocol::v622::DisconnectPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 800)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 827)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 859)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::DisconnectPacket, V> : Serializer<::bedrock::protocol::DisconnectPacket, 2259> {};

}  // namespace bedrock::protocol
