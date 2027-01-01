#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <map>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedRecipeIngredient {
    std::int16_t id{};
    std::int16_t aux_value{};
    std::uint16_t stack_size{};

    friend bool operator==(const SerializedRecipeIngredient &, const SerializedRecipeIngredient &) = default;
};

}  // namespace v407

namespace v554 {

struct SerializedRecipeIngredient {
    ::bedrock::protocol::v554::ItemDescriptor descriptor{};
    std::uint16_t stack_size{};

    friend bool operator==(const SerializedRecipeIngredient &, const SerializedRecipeIngredient &) = default;
};

}  // namespace v554

struct SerializedRecipeIngredient {
    std::map<std::string, std::string> descriptor{};
    std::int32_t aux_value{};
    std::int32_t stack_size{};

    friend bool operator==(const SerializedRecipeIngredient &, const SerializedRecipeIngredient &) = default;
};

namespace detail {

template <int V>
struct SerializedRecipeIngredient_;

template <int V> requires (V >= 407 && V < 554)
struct SerializedRecipeIngredient_<V> { using type = ::bedrock::protocol::v407::SerializedRecipeIngredient; };

template <int V> requires (V >= 554 && V < 2168)
struct SerializedRecipeIngredient_<V> { using type = ::bedrock::protocol::v554::SerializedRecipeIngredient; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SerializedRecipeIngredient_<V> { using type = ::bedrock::protocol::SerializedRecipeIngredient; };

}  // namespace detail

template <int V> using SerializedRecipeIngredient_ = typename detail::SerializedRecipeIngredient_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedRecipeIngredient> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedRecipeIngredient>{"SerializedRecipeIngredient"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::SerializedRecipeIngredient>{{
    "id",
    "aux_value",
    "stack_size",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedRecipeIngredient> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.aux_value;
        }
        else {
            return value.stack_size;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::SerializedRecipeIngredient> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::SerializedRecipeIngredient>{"SerializedRecipeIngredient"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v554::SerializedRecipeIngredient>{{
    "descriptor",
    "stack_size",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::SerializedRecipeIngredient> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.descriptor;
        }
        else {
            return value.stack_size;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedRecipeIngredient> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedRecipeIngredient>{"SerializedRecipeIngredient"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SerializedRecipeIngredient>{{
    "descriptor",
    "aux_value",
    "stack_size",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedRecipeIngredient> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.descriptor;
        }
        else if constexpr (I == 1) {
            return value.aux_value;
        }
        else {
            return value.stack_size;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedRecipeIngredient &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedRecipeIngredient, Errc>;
};

template <int V> requires (V >= 407 && V < 554)
struct Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, V> : Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeIngredient &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeIngredient, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, V> : Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeIngredient &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeIngredient, Errc>;
};

template <int V> requires (V >= 575 && V < 2168)
struct Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, V> : Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575> {};

template <>
struct Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedRecipeIngredient &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedRecipeIngredient, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedRecipeIngredient, V> : Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168> {};

}  // namespace bedrock::protocol
