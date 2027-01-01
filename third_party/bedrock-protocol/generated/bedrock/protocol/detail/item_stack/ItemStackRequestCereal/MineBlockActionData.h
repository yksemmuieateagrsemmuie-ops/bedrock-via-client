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

namespace ItemStackRequestCereal_nested {

struct MineBlockActionData {
    std::int32_t slot{};
    std::int32_t predicted_durability{};
    std::int32_t net_id_variant{};

    friend bool operator==(const MineBlockActionData &, const MineBlockActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData>{"ItemStackRequestCereal::MineBlockActionData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData>{{
    "slot",
    "predicted_durability",
    "net_id_variant",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData> {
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
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168> {};

}  // namespace bedrock::protocol
