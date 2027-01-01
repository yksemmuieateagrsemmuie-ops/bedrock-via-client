#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/SerializedAbilitiesData/SerializedAbilitiesLayer.h>

namespace bedrock::protocol {

namespace v554 {

namespace SerializedAbilitiesData_nested {

struct SerializedLayer {
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer serialized_layer{};
    std::uint32_t abilities_set{};
    std::uint32_t ability_values{};
    float fly_speed{};
    float walk_speed{};

    friend bool operator==(const SerializedLayer &, const SerializedLayer &) = default;
};

}  // namespace SerializedAbilitiesData_nested

}  // namespace v554

namespace SerializedAbilitiesData_nested {

struct SerializedLayer {
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer serialized_layer{};
    std::uint32_t abilities_set{};
    std::uint32_t ability_values{};
    float fly_speed{};
    float vertical_fly_speed{};
    float walk_speed{};

    friend bool operator==(const SerializedLayer &, const SerializedLayer &) = default;
};

}  // namespace SerializedAbilitiesData_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer>{"SerializedAbilitiesData::SerializedLayer"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer>{{
    "serialized_layer",
    "abilities_set",
    "ability_values",
    "fly_speed",
    "walk_speed",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.serialized_layer;
        }
        else if constexpr (I == 1) {
            return value.abilities_set;
        }
        else if constexpr (I == 2) {
            return value.ability_values;
        }
        else if constexpr (I == 3) {
            return value.fly_speed;
        }
        else {
            return value.walk_speed;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer>{"SerializedAbilitiesData::SerializedLayer"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer>{{
    "serialized_layer",
    "abilities_set",
    "ability_values",
    "fly_speed",
    "vertical_fly_speed",
    "walk_speed",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.serialized_layer;
        }
        else if constexpr (I == 1) {
            return value.abilities_set;
        }
        else if constexpr (I == 2) {
            return value.ability_values;
        }
        else if constexpr (I == 3) {
            return value.fly_speed;
        }
        else if constexpr (I == 4) {
            return value.vertical_fly_speed;
        }
        else {
            return value.walk_speed;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>;
};

template <int V> requires (V >= 534 && V < 557)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>;
};

template <int V> requires (V >= 557 && V < 712)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>;
};

template <int V> requires (V >= 712 && V < 776)
struct Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, V> : Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712> {};

template <>
struct Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, V> : Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776> {};

}  // namespace bedrock::protocol
