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

struct BeaconPaymentActionData {
    std::int32_t primary_effect_id{};
    std::int32_t secondary_effect_id{};

    friend bool operator==(const BeaconPaymentActionData &, const BeaconPaymentActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData>{"ItemStackRequestCereal::BeaconPaymentActionData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData>{{
    "primary_effect_id",
    "secondary_effect_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.primary_effect_id;
        }
        else {
            return value.secondary_effect_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168> {};

}  // namespace bedrock::protocol
