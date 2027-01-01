#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/PresenceConfiguration.h>

namespace bedrock::protocol {

namespace v975 {

struct ServerPresenceInfoPacket {
    static constexpr int Id = 347;
    std::optional<::bedrock::protocol::v407::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerPresenceInfoPacket &, const ServerPresenceInfoPacket &) = default;
};

}  // namespace v975

namespace v1001 {

struct ServerPresenceInfoPacket {
    static constexpr int Id = 347;
    std::optional<::bedrock::protocol::v1001::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerPresenceInfoPacket &, const ServerPresenceInfoPacket &) = default;
};

}  // namespace v1001

struct ServerPresenceInfoPacket {
    static constexpr int Id = 347;
    std::optional<::bedrock::protocol::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerPresenceInfoPacket &, const ServerPresenceInfoPacket &) = default;
};

namespace detail {

template <int V>
struct ServerPresenceInfoPacket_;

template <int V> requires (V >= 975 && V < 1001)
struct ServerPresenceInfoPacket_<V> { using type = ::bedrock::protocol::v975::ServerPresenceInfoPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct ServerPresenceInfoPacket_<V> { using type = ::bedrock::protocol::v1001::ServerPresenceInfoPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ServerPresenceInfoPacket_<V> { using type = ::bedrock::protocol::ServerPresenceInfoPacket; };

}  // namespace detail

template <int V> using ServerPresenceInfoPacket_ = typename detail::ServerPresenceInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::ServerPresenceInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::ServerPresenceInfoPacket>{"ServerPresenceInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::ServerPresenceInfoPacket>{{
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::ServerPresenceInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presence_configuration;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ServerPresenceInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ServerPresenceInfoPacket>{"ServerPresenceInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::ServerPresenceInfoPacket>{{
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ServerPresenceInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presence_configuration;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerPresenceInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerPresenceInfoPacket>{"ServerPresenceInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerPresenceInfoPacket>{{
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerPresenceInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presence_configuration;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v975::ServerPresenceInfoPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ServerPresenceInfoPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::ServerPresenceInfoPacket, V> : Serializer<::bedrock::protocol::v975::ServerPresenceInfoPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ServerPresenceInfoPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerPresenceInfoPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ServerPresenceInfoPacket, V> : Serializer<::bedrock::protocol::v1001::ServerPresenceInfoPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::ServerPresenceInfoPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerPresenceInfoPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerPresenceInfoPacket, V> : Serializer<::bedrock::protocol::ServerPresenceInfoPacket, 2168> {};

}  // namespace bedrock::protocol
