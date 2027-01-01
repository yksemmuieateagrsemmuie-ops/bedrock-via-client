#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestActionTakeFromItemContainer_DEPRECATED {
    friend bool operator==(const ItemStackRequestActionTakeFromItemContainer_DEPRECATED &, const ItemStackRequestActionTakeFromItemContainer_DEPRECATED &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemStackRequestActionTakeFromItemContainer_DEPRECATED_;

template <int V> requires (V >= 407 && V < 2168)
struct ItemStackRequestActionTakeFromItemContainer_DEPRECATED_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED; };

}  // namespace detail

template <int V> using ItemStackRequestActionTakeFromItemContainer_DEPRECATED_ = typename detail::ItemStackRequestActionTakeFromItemContainer_DEPRECATED_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED>{"ItemStackRequestActionTakeFromItemContainer_DEPRECATED"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407> {};

}  // namespace bedrock::protocol
