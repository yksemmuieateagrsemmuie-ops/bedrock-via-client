#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/PacketCompressionAlgorithm.h>
#include <bedrock/protocol/detail/network/SctpRecoveryProfile.h>

namespace bedrock::protocol {

namespace v407 {

struct NetworkSettingsPacket {
    static constexpr int Id = 143;
    std::uint16_t compression_threshold{};

    friend bool operator==(const NetworkSettingsPacket &, const NetworkSettingsPacket &) = default;
};

}  // namespace v407

namespace v554 {

struct NetworkSettingsPacket {
    static constexpr int Id = 143;
    std::uint16_t compression_threshold{};
    ::bedrock::protocol::PacketCompressionAlgorithm compression_algorithm{};
    bool client_throttle_enabled{};
    std::uint8_t client_throttle_threshold{};
    float client_throttle_scalar{};

    friend bool operator==(const NetworkSettingsPacket &, const NetworkSettingsPacket &) = default;
};

}  // namespace v554

struct NetworkSettingsPacket {
    static constexpr int Id = 143;
    std::uint16_t compression_threshold{};
    ::bedrock::protocol::PacketCompressionAlgorithm compression_algorithm{};
    bool client_throttle_enabled{};
    std::uint8_t client_throttle_threshold{};
    float client_throttle_scalar{};
    ::bedrock::protocol::SctpRecoveryProfile sctp_recovery_profile{};

    friend bool operator==(const NetworkSettingsPacket &, const NetworkSettingsPacket &) = default;
};

namespace detail {

template <int V>
struct NetworkSettingsPacket_;

template <int V> requires (V >= 407 && V < 554)
struct NetworkSettingsPacket_<V> { using type = ::bedrock::protocol::v407::NetworkSettingsPacket; };

template <int V> requires (V >= 554 && V < 2259)
struct NetworkSettingsPacket_<V> { using type = ::bedrock::protocol::v554::NetworkSettingsPacket; };

template <int V> requires (V == 2259)
struct NetworkSettingsPacket_<V> { using type = ::bedrock::protocol::NetworkSettingsPacket; };

}  // namespace detail

template <int V> using NetworkSettingsPacket_ = typename detail::NetworkSettingsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::NetworkSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::NetworkSettingsPacket>{"NetworkSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::NetworkSettingsPacket>{{
    "compression_threshold",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::NetworkSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.compression_threshold;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::NetworkSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::NetworkSettingsPacket>{"NetworkSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v554::NetworkSettingsPacket>{{
    "compression_threshold",
    "compression_algorithm",
    "client_throttle_enabled",
    "client_throttle_threshold",
    "client_throttle_scalar",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::NetworkSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.compression_threshold;
        }
        else if constexpr (I == 1) {
            return value.compression_algorithm;
        }
        else if constexpr (I == 2) {
            return value.client_throttle_enabled;
        }
        else if constexpr (I == 3) {
            return value.client_throttle_threshold;
        }
        else {
            return value.client_throttle_scalar;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NetworkSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NetworkSettingsPacket>{"NetworkSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::NetworkSettingsPacket>{{
    "compression_threshold",
    "compression_algorithm",
    "client_throttle_enabled",
    "client_throttle_threshold",
    "client_throttle_scalar",
    "sctp_recovery_profile",
}};

template <>
struct field_accessor<::bedrock::protocol::NetworkSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.compression_threshold;
        }
        else if constexpr (I == 1) {
            return value.compression_algorithm;
        }
        else if constexpr (I == 2) {
            return value.client_throttle_enabled;
        }
        else if constexpr (I == 3) {
            return value.client_throttle_threshold;
        }
        else if constexpr (I == 4) {
            return value.client_throttle_scalar;
        }
        else {
            return value.sctp_recovery_profile;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::NetworkSettingsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkSettingsPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 554)
struct Serializer<::bedrock::protocol::v407::NetworkSettingsPacket, V> : Serializer<::bedrock::protocol::v407::NetworkSettingsPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::NetworkSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::NetworkSettingsPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 630)
struct Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, V> : Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::NetworkSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::NetworkSettingsPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 2259)
struct Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, V> : Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::NetworkSettingsPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkSettingsPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::NetworkSettingsPacket, V> : Serializer<::bedrock::protocol::NetworkSettingsPacket, 2259> {};

}  // namespace bedrock::protocol
