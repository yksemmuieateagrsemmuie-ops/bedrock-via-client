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

namespace v407 {

struct ItemStackRequestActionCreate {
    std::uint8_t results_index{};

    friend bool operator==(const ItemStackRequestActionCreate &, const ItemStackRequestActionCreate &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemStackRequestActionCreate_;

template <int V> requires (V >= 407 && V < 2168)
struct ItemStackRequestActionCreate_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionCreate; };

}  // namespace detail

template <int V> using ItemStackRequestActionCreate_ = typename detail::ItemStackRequestActionCreate_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionCreate> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionCreate>{"ItemStackRequestActionCreate"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionCreate>{{
    "results_index",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionCreate> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.results_index;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCreate &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCreate, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407> {};

}  // namespace bedrock::protocol
