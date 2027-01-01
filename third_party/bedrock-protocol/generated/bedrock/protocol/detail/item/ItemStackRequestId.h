#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ItemStackRequestId {
    std::int32_t raw_id{};

    friend bool operator==(const ItemStackRequestId &, const ItemStackRequestId &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemStackRequestId_ { using type = ::bedrock::protocol::ItemStackRequestId; };

}  // namespace detail

template <int V> using ItemStackRequestId_ = typename detail::ItemStackRequestId_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestId>{"ItemStackRequestId"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemStackRequestId>{{
    "raw_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.raw_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestId, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestId, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestId, V> : Serializer<::bedrock::protocol::ItemStackRequestId, 407> {};

}  // namespace bedrock::protocol
