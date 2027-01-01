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

namespace v428 {

struct ItemStackRequestActionMineBlock {
    std::int32_t slot{};
    std::int32_t predicted_durability{};
    std::int32_t net_id_variant{};

    friend bool operator==(const ItemStackRequestActionMineBlock &, const ItemStackRequestActionMineBlock &) = default;
};

}  // namespace v428

namespace detail {

template <int V>
struct ItemStackRequestActionMineBlock_;

template <int V> requires (V >= 428 && V < 2168)
struct ItemStackRequestActionMineBlock_<V> { using type = ::bedrock::protocol::v428::ItemStackRequestActionMineBlock; };

}  // namespace detail

template <int V> using ItemStackRequestActionMineBlock_ = typename detail::ItemStackRequestActionMineBlock_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackRequestActionMineBlock> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackRequestActionMineBlock>{"ItemStackRequestActionMineBlock"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v428::ItemStackRequestActionMineBlock>{{
    "slot",
    "predicted_durability",
    "net_id_variant",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackRequestActionMineBlock> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.slot;
        }
        else if constexpr (I == 1) {
            return value.predicted_durability;
        }
        else {
            return value.net_id_variant;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestActionMineBlock &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, Errc>;
};

template <int V> requires (V >= 428 && V < 2168)
struct Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, V> : Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428> {};

}  // namespace bedrock::protocol
