#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v471 {

struct ItemStackRequestActionCraftGrindstone {
    std::int32_t recipe_net_id{};
    std::int32_t repair_cost{};

    friend bool operator==(const ItemStackRequestActionCraftGrindstone &, const ItemStackRequestActionCraftGrindstone &) = default;
};

}  // namespace v471

namespace v712 {

struct ItemStackRequestActionCraftGrindstone {
    std::int32_t recipe_net_id{};
    std::uint8_t num_crafts{};
    std::int32_t repair_cost{};

    friend bool operator==(const ItemStackRequestActionCraftGrindstone &, const ItemStackRequestActionCraftGrindstone &) = default;
};

}  // namespace v712

namespace detail {

template <int V>
struct ItemStackRequestActionCraftGrindstone_;

template <int V> requires (V >= 471 && V < 712)
struct ItemStackRequestActionCraftGrindstone_<V> { using type = ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone; };

template <int V> requires (V >= 712 && V < 2168)
struct ItemStackRequestActionCraftGrindstone_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftGrindstone_ = typename detail::ItemStackRequestActionCraftGrindstone_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone>{"ItemStackRequestActionCraftGrindstone"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone>{{
    "recipe_net_id",
    "repair_cost",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else {
            return value.repair_cost;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone>{"ItemStackRequestActionCraftGrindstone"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone>{{
    "recipe_net_id",
    "num_crafts",
    "repair_cost",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else if constexpr (I == 1) {
            return value.num_crafts;
        }
        else {
            return value.repair_cost;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, Errc>;
};

template <int V> requires (V >= 471 && V < 712)
struct Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, V> : Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, Errc>;
};

template <int V> requires (V >= 712 && V < 2168)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712> {};

}  // namespace bedrock::protocol
