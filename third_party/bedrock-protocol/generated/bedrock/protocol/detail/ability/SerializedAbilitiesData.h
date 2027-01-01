#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/SerializedAbilitiesData/SerializedAbilitiesLayer.h>
#include <bedrock/protocol/detail/ability/SerializedAbilitiesData/SerializedLayer.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/command/CommandPermissionLevel.h>
#include <bedrock/protocol/detail/command/PlayerPermissionLevel.h>

namespace bedrock::protocol {

namespace v534 {

struct SerializedAbilitiesData {
    using SerializedAbilitiesLayer = ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer;
    using SerializedLayer = ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer;

    ::bedrock::protocol::ActorUniqueID target_player{};
    ::bedrock::protocol::PlayerPermissionLevel player_permissions{};
    ::bedrock::protocol::CommandPermissionLevel command_permissions{};
    std::uint8_t layer_count{};
    std::vector<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer> layers{};

    friend bool operator==(const SerializedAbilitiesData &, const SerializedAbilitiesData &) = default;
};

}  // namespace v534

namespace v554 {

struct SerializedAbilitiesData {
    using SerializedAbilitiesLayer = ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer;
    using SerializedLayer = ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer;

    ::bedrock::protocol::ActorUniqueID target_player{};
    ::bedrock::protocol::PlayerPermissionLevel player_permissions{};
    ::bedrock::protocol::CommandPermissionLevel command_permissions{};
    std::vector<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer> layers{};

    friend bool operator==(const SerializedAbilitiesData &, const SerializedAbilitiesData &) = default;
};

}  // namespace v554

struct SerializedAbilitiesData {
    using SerializedAbilitiesLayer = ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer;
    using SerializedLayer = ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer;

    ::bedrock::protocol::ActorUniqueID target_player{};
    ::bedrock::protocol::PlayerPermissionLevel player_permissions{};
    ::bedrock::protocol::CommandPermissionLevel command_permissions{};
    std::vector<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer> layers{};

    friend bool operator==(const SerializedAbilitiesData &, const SerializedAbilitiesData &) = default;
};

namespace detail {

template <int V>
struct SerializedAbilitiesData_;

template <int V> requires (V >= 534 && V < 554)
struct SerializedAbilitiesData_<V> { using type = ::bedrock::protocol::v534::SerializedAbilitiesData; };

template <int V> requires (V >= 554 && V < 776)
struct SerializedAbilitiesData_<V> { using type = ::bedrock::protocol::v554::SerializedAbilitiesData; };

template <int V> requires (V >= 776 && V <= 2259)
struct SerializedAbilitiesData_<V> { using type = ::bedrock::protocol::SerializedAbilitiesData; };

}  // namespace detail

template <int V> using SerializedAbilitiesData_ = typename detail::SerializedAbilitiesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::SerializedAbilitiesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::SerializedAbilitiesData>{"SerializedAbilitiesData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v534::SerializedAbilitiesData>{{
    "target_player",
    "player_permissions",
    "command_permissions",
    "layer_count",
    "layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::SerializedAbilitiesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target_player;
        }
        else if constexpr (I == 1) {
            return value.player_permissions;
        }
        else if constexpr (I == 2) {
            return value.command_permissions;
        }
        else if constexpr (I == 3) {
            return value.layer_count;
        }
        else {
            return value.layers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::SerializedAbilitiesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::SerializedAbilitiesData>{"SerializedAbilitiesData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v554::SerializedAbilitiesData>{{
    "target_player",
    "player_permissions",
    "command_permissions",
    "layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::SerializedAbilitiesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target_player;
        }
        else if constexpr (I == 1) {
            return value.player_permissions;
        }
        else if constexpr (I == 2) {
            return value.command_permissions;
        }
        else {
            return value.layers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedAbilitiesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedAbilitiesData>{"SerializedAbilitiesData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SerializedAbilitiesData>{{
    "target_player",
    "player_permissions",
    "command_permissions",
    "layers",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedAbilitiesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target_player;
        }
        else if constexpr (I == 1) {
            return value.player_permissions;
        }
        else if constexpr (I == 2) {
            return value.command_permissions;
        }
        else {
            return value.layers;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::SerializedAbilitiesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::SerializedAbilitiesData, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, V> : Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>;
};

template <int V> requires (V >= 557 && V < 712)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>;
};

template <int V> requires (V >= 712 && V < 776)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712> {};

template <>
struct Serializer<::bedrock::protocol::SerializedAbilitiesData, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedAbilitiesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedAbilitiesData, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedAbilitiesData, V> : Serializer<::bedrock::protocol::SerializedAbilitiesData, 776> {};

}  // namespace bedrock::protocol
