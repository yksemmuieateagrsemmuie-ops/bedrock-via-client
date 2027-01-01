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

struct ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING {
    friend bool operator==(const ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING &, const ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING_;

template <int V> requires (V >= 407 && V < 2168)
struct ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING_ = typename detail::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING>{"ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407> {};

}  // namespace bedrock::protocol
