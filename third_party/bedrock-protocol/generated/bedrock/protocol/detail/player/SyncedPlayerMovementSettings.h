#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/movement/ServerAuthMovementMode.h>

namespace bedrock::protocol {

namespace v407 {

struct SyncedPlayerMovementSettings {
    bool authority_mode{};

    friend bool operator==(const SyncedPlayerMovementSettings &, const SyncedPlayerMovementSettings &) = default;
};

}  // namespace v407

namespace v419 {

struct SyncedPlayerMovementSettings {
    ::bedrock::protocol::v407::ServerAuthMovementMode authority_mode{};

    friend bool operator==(const SyncedPlayerMovementSettings &, const SyncedPlayerMovementSettings &) = default;
};

}  // namespace v419

namespace v428 {

struct SyncedPlayerMovementSettings {
    ::bedrock::protocol::v407::ServerAuthMovementMode authority_mode{};
    std::int32_t rewind_history_size{};
    bool server_auth_block_breaking{};

    friend bool operator==(const SyncedPlayerMovementSettings &, const SyncedPlayerMovementSettings &) = default;
};

}  // namespace v428

struct SyncedPlayerMovementSettings {
    std::int32_t rewind_history_size{};
    bool server_auth_block_breaking{};

    friend bool operator==(const SyncedPlayerMovementSettings &, const SyncedPlayerMovementSettings &) = default;
};

namespace detail {

template <int V>
struct SyncedPlayerMovementSettings_;

template <int V> requires (V >= 407 && V < 419)
struct SyncedPlayerMovementSettings_<V> { using type = ::bedrock::protocol::v407::SyncedPlayerMovementSettings; };

template <int V> requires (V >= 419 && V < 428)
struct SyncedPlayerMovementSettings_<V> { using type = ::bedrock::protocol::v419::SyncedPlayerMovementSettings; };

template <int V> requires (V >= 428 && V < 818)
struct SyncedPlayerMovementSettings_<V> { using type = ::bedrock::protocol::v428::SyncedPlayerMovementSettings; };

template <int V> requires (V >= 818 && V <= 2259)
struct SyncedPlayerMovementSettings_<V> { using type = ::bedrock::protocol::SyncedPlayerMovementSettings; };

}  // namespace detail

template <int V> using SyncedPlayerMovementSettings_ = typename detail::SyncedPlayerMovementSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SyncedPlayerMovementSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SyncedPlayerMovementSettings>{"SyncedPlayerMovementSettings"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::SyncedPlayerMovementSettings>{{
    "authority_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SyncedPlayerMovementSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.authority_mode;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::SyncedPlayerMovementSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::SyncedPlayerMovementSettings>{"SyncedPlayerMovementSettings"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v419::SyncedPlayerMovementSettings>{{
    "authority_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::SyncedPlayerMovementSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.authority_mode;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::SyncedPlayerMovementSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::SyncedPlayerMovementSettings>{"SyncedPlayerMovementSettings"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v428::SyncedPlayerMovementSettings>{{
    "authority_mode",
    "rewind_history_size",
    "server_auth_block_breaking",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::SyncedPlayerMovementSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.authority_mode;
        }
        else if constexpr (I == 1) {
            return value.rewind_history_size;
        }
        else {
            return value.server_auth_block_breaking;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncedPlayerMovementSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncedPlayerMovementSettings>{"SyncedPlayerMovementSettings"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SyncedPlayerMovementSettings>{{
    "rewind_history_size",
    "server_auth_block_breaking",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncedPlayerMovementSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rewind_history_size;
        }
        else {
            return value.server_auth_block_breaking;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SyncedPlayerMovementSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, V> : Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SyncedPlayerMovementSettings, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, V> : Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::SyncedPlayerMovementSettings, Errc>;
};

template <int V> requires (V >= 428 && V < 818)
struct Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, V> : Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428> {};

template <>
struct Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncedPlayerMovementSettings, Errc>;
};

template <int V> requires (V >= 818 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, V> : Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818> {};

}  // namespace bedrock::protocol
