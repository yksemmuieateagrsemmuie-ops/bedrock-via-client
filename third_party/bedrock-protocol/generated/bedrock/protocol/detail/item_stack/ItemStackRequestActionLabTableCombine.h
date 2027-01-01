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

struct ItemStackRequestActionLabTableCombine {
    friend bool operator==(const ItemStackRequestActionLabTableCombine &, const ItemStackRequestActionLabTableCombine &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemStackRequestActionLabTableCombine_;

template <int V> requires (V >= 407 && V < 2168)
struct ItemStackRequestActionLabTableCombine_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine; };

}  // namespace detail

template <int V> using ItemStackRequestActionLabTableCombine_ = typename detail::ItemStackRequestActionLabTableCombine_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine>{"ItemStackRequestActionLabTableCombine"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407> {};

}  // namespace bedrock::protocol
