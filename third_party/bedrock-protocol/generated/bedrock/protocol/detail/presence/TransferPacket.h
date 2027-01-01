#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/GatheringsConfigurationJoinInfo.h>
#include <bedrock/protocol/detail/presence/TransferPlayerUIOptions.h>

namespace bedrock::protocol {

namespace v407 {

struct TransferPacket {
    static constexpr int Id = 85;
    std::string destination{};
    std::uint16_t destination_port{};

    friend bool operator==(const TransferPacket &, const TransferPacket &) = default;
};

}  // namespace v407

namespace v729 {

struct TransferPacket {
    static constexpr int Id = 85;
    std::string destination{};
    std::uint16_t destination_port{};
    bool reload_world{};

    friend bool operator==(const TransferPacket &, const TransferPacket &) = default;
};

}  // namespace v729

namespace v2168 {

struct TransferPacket {
    static constexpr int Id = 85;
    std::string destination{};
    std::uint16_t destination_port{};
    bool reload_world{};
    std::optional<::bedrock::protocol::GatheringsConfigurationJoinInfo> gatherings_configuration{};

    friend bool operator==(const TransferPacket &, const TransferPacket &) = default;
};

}  // namespace v2168

struct TransferPacket {
    static constexpr int Id = 85;
    std::string destination{};
    std::uint16_t destination_port{};
    bool reload_world{};
    std::optional<::bedrock::protocol::GatheringsConfigurationJoinInfo> gatherings_configuration{};
    std::optional<::bedrock::protocol::TransferPlayerUIOptions> server_transfer_settings{};

    friend bool operator==(const TransferPacket &, const TransferPacket &) = default;
};

namespace detail {

template <int V>
struct TransferPacket_;

template <int V> requires (V >= 407 && V < 729)
struct TransferPacket_<V> { using type = ::bedrock::protocol::v407::TransferPacket; };

template <int V> requires (V >= 729 && V < 2168)
struct TransferPacket_<V> { using type = ::bedrock::protocol::v729::TransferPacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct TransferPacket_<V> { using type = ::bedrock::protocol::v2168::TransferPacket; };

template <int V> requires (V == 2259)
struct TransferPacket_<V> { using type = ::bedrock::protocol::TransferPacket; };

}  // namespace detail

template <int V> using TransferPacket_ = typename detail::TransferPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::TransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::TransferPacket>{"TransferPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::TransferPacket>{{
    "destination",
    "destination_port",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::TransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.destination;
        }
        else {
            return value.destination_port;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::TransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::TransferPacket>{"TransferPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v729::TransferPacket>{{
    "destination",
    "destination_port",
    "reload_world",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::TransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.destination;
        }
        else if constexpr (I == 1) {
            return value.destination_port;
        }
        else {
            return value.reload_world;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::TransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::TransferPacket>{"TransferPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::TransferPacket>{{
    "destination",
    "destination_port",
    "reload_world",
    "gatherings_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::TransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.destination;
        }
        else if constexpr (I == 1) {
            return value.destination_port;
        }
        else if constexpr (I == 2) {
            return value.reload_world;
        }
        else {
            return value.gatherings_configuration;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TransferPacket>{"TransferPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::TransferPacket>{{
    "destination",
    "destination_port",
    "reload_world",
    "gatherings_configuration",
    "server_transfer_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::TransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.destination;
        }
        else if constexpr (I == 1) {
            return value.destination_port;
        }
        else if constexpr (I == 2) {
            return value.reload_world;
        }
        else if constexpr (I == 3) {
            return value.gatherings_configuration;
        }
        else {
            return value.server_transfer_settings;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::TransferPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TransferPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 729)
struct Serializer<::bedrock::protocol::v407::TransferPacket, V> : Serializer<::bedrock::protocol::v407::TransferPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v729::TransferPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::TransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::TransferPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 2168)
struct Serializer<::bedrock::protocol::v729::TransferPacket, V> : Serializer<::bedrock::protocol::v729::TransferPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v2168::TransferPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::TransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::TransferPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::TransferPacket, V> : Serializer<::bedrock::protocol::v2168::TransferPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::TransferPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransferPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::TransferPacket, V> : Serializer<::bedrock::protocol::TransferPacket, 2259> {};

}  // namespace bedrock::protocol
