#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/ClearOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/FloatOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/IntOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/RemoveOverride.h>
#include <bedrock/protocol/detail/player/UpdateType.h>

namespace bedrock::protocol {

namespace v786 {

struct PlayerUpdateEntityOverridesPacket {
    static constexpr int Id = 325;
    ::bedrock::protocol::ActorUniqueID id{};
    std::uint32_t property_index{};
    ::bedrock::protocol::UpdateType update_type{};
    std::int32_t int_value{};
    float float_value{};

    friend bool operator==(const PlayerUpdateEntityOverridesPacket &, const PlayerUpdateEntityOverridesPacket &) = default;
};

}  // namespace v786

struct PlayerUpdateEntityOverridesPacket {
    using ClearOverride = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride;
    using RemoveOverride = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride;
    using IntOverride = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride;
    using FloatOverride = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride;

    static constexpr int Id = 325;
    ::bedrock::protocol::ActorUniqueID id{};
    std::uint32_t property_index{};
    std::variant<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride> update{};

    friend bool operator==(const PlayerUpdateEntityOverridesPacket &, const PlayerUpdateEntityOverridesPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerUpdateEntityOverridesPacket_;

template <int V> requires (V >= 786 && V < 2168)
struct PlayerUpdateEntityOverridesPacket_<V> { using type = ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct PlayerUpdateEntityOverridesPacket_<V> { using type = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket; };

}  // namespace detail

template <int V> using PlayerUpdateEntityOverridesPacket_ = typename detail::PlayerUpdateEntityOverridesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket>{"PlayerUpdateEntityOverridesPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket>{{
    "id",
    "property_index",
    "update_type",
    "int_value",
    "float_value",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.property_index;
        }
        else if constexpr (I == 2) {
            return value.update_type;
        }
        else if constexpr (I == 3) {
            return value.int_value;
        }
        else {
            return value.float_value;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket>{"PlayerUpdateEntityOverridesPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket>{{
    "id",
    "property_index",
    "update",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerUpdateEntityOverridesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.property_index;
        }
        else {
            return value.update;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 2168)
struct Serializer<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, V> : Serializer<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, V> : Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, 2168> {};

}  // namespace bedrock::protocol
