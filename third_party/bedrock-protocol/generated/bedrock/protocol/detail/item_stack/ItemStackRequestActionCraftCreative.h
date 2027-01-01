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

#include <bedrock/protocol/detail/item/CreativeItemNetId.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestActionCraftCreative {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};

    friend bool operator==(const ItemStackRequestActionCraftCreative &, const ItemStackRequestActionCraftCreative &) = default;
};

}  // namespace v407

namespace v712 {

struct ItemStackRequestActionCraftCreative {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};
    std::uint8_t num_crafts{};

    friend bool operator==(const ItemStackRequestActionCraftCreative &, const ItemStackRequestActionCraftCreative &) = default;
};

}  // namespace v712

namespace detail {

template <int V>
struct ItemStackRequestActionCraftCreative_;

template <int V> requires (V >= 407 && V < 712)
struct ItemStackRequestActionCraftCreative_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative; };

template <int V> requires (V >= 712 && V < 2168)
struct ItemStackRequestActionCraftCreative_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftCreative_ = typename detail::ItemStackRequestActionCraftCreative_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative>{"ItemStackRequestActionCraftCreative"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative>{{
    "creative_item_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.creative_item_net_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative>{"ItemStackRequestActionCraftCreative"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative>{{
    "creative_item_net_id",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_net_id;
        }
        else {
            return value.num_crafts;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, Errc>;
};

template <int V> requires (V >= 712 && V < 2168)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712> {};

}  // namespace bedrock::protocol
