#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v471 {

struct ItemStackRequestActionCraftLoom {
    std::string pattern_name_id{};

    friend bool operator==(const ItemStackRequestActionCraftLoom &, const ItemStackRequestActionCraftLoom &) = default;
};

}  // namespace v471

namespace v712 {

struct ItemStackRequestActionCraftLoom {
    std::string pattern_name_id{};
    std::uint8_t num_crafts{};

    friend bool operator==(const ItemStackRequestActionCraftLoom &, const ItemStackRequestActionCraftLoom &) = default;
};

}  // namespace v712

namespace detail {

template <int V>
struct ItemStackRequestActionCraftLoom_;

template <int V> requires (V >= 471 && V < 712)
struct ItemStackRequestActionCraftLoom_<V> { using type = ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom; };

template <int V> requires (V >= 712 && V < 2168)
struct ItemStackRequestActionCraftLoom_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftLoom_ = typename detail::ItemStackRequestActionCraftLoom_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom>{"ItemStackRequestActionCraftLoom"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom>{{
    "pattern_name_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.pattern_name_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom>{"ItemStackRequestActionCraftLoom"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom>{{
    "pattern_name_id",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pattern_name_id;
        }
        else {
            return value.num_crafts;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, Errc>;
};

template <int V> requires (V >= 471 && V < 712)
struct Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, V> : Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, Errc>;
};

template <int V> requires (V >= 712 && V < 2168)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712> {};

}  // namespace bedrock::protocol
