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

struct ItemStackNetId {
    std::int32_t raw_id{};

    friend bool operator==(const ItemStackNetId &, const ItemStackNetId &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemStackNetId_ { using type = ::bedrock::protocol::ItemStackNetId; };

}  // namespace detail

template <int V> using ItemStackNetId_ = typename detail::ItemStackNetId_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackNetId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackNetId>{"ItemStackNetId"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemStackNetId>{{
    "raw_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackNetId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.raw_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackNetId, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackNetId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackNetId, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackNetId, V> : Serializer<::bedrock::protocol::ItemStackNetId, 407> {};

}  // namespace bedrock::protocol
