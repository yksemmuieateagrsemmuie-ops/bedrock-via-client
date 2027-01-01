#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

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

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/WorldPosition.h>

namespace bedrock::protocol {

namespace v407 {

namespace ServerWaypoint_nested {

struct Payload {
    std::uint32_t update_flag{};
    std::optional<bool> is_visible{};
    std::optional<::bedrock::protocol::WorldPosition> world_position{};
    std::optional<std::uint32_t> texture_id{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<bool> client_position_authority{};
    std::optional<::bedrock::protocol::ActorUniqueID> actor_id{};

    friend bool operator==(const Payload &, const Payload &) = default;
};

}  // namespace ServerWaypoint_nested

}  // namespace v407

namespace ServerWaypoint_nested {

struct Payload {
    std::uint32_t update_flag{};
    std::optional<bool> is_visible{};
    std::optional<::bedrock::protocol::WorldPosition> world_position{};
    std::optional<std::string> texture_path{};
    std::optional<::bedrock::protocol::Vec2> icon_size{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<bool> client_position_authority{};
    std::optional<::bedrock::protocol::ActorUniqueID> actor_id{};

    friend bool operator==(const Payload &, const Payload &) = default;
};

}  // namespace ServerWaypoint_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ServerWaypoint_nested::Payload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ServerWaypoint_nested::Payload>{"ServerWaypoint::Payload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::ServerWaypoint_nested::Payload>{{
    "update_flag",
    "is_visible",
    "world_position",
    "texture_id",
    "color",
    "client_position_authority",
    "actor_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ServerWaypoint_nested::Payload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.update_flag;
        }
        else if constexpr (I == 1) {
            return value.is_visible;
        }
        else if constexpr (I == 2) {
            return value.world_position;
        }
        else if constexpr (I == 3) {
            return value.texture_id;
        }
        else if constexpr (I == 4) {
            return value.color;
        }
        else if constexpr (I == 5) {
            return value.client_position_authority;
        }
        else {
            return value.actor_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerWaypoint_nested::Payload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerWaypoint_nested::Payload>{"ServerWaypoint::Payload"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::ServerWaypoint_nested::Payload>{{
    "update_flag",
    "is_visible",
    "world_position",
    "texture_path",
    "icon_size",
    "color",
    "client_position_authority",
    "actor_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerWaypoint_nested::Payload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.update_flag;
        }
        else if constexpr (I == 1) {
            return value.is_visible;
        }
        else if constexpr (I == 2) {
            return value.world_position;
        }
        else if constexpr (I == 3) {
            return value.texture_path;
        }
        else if constexpr (I == 4) {
            return value.icon_size;
        }
        else if constexpr (I == 5) {
            return value.color;
        }
        else if constexpr (I == 6) {
            return value.client_position_authority;
        }
        else {
            return value.actor_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ServerWaypoint_nested::Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, V> : Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407> {};

template <>
struct Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerWaypoint_nested::Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerWaypoint_nested::Payload, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, V> : Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975> {};

}  // namespace bedrock::protocol
