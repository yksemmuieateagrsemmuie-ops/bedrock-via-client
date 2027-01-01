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

struct ItemStackRequestActionBeaconPayment {
    std::int32_t primary_effect_id{};
    std::int32_t secondary_effect_id{};

    friend bool operator==(const ItemStackRequestActionBeaconPayment &, const ItemStackRequestActionBeaconPayment &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemStackRequestActionBeaconPayment_;

template <int V> requires (V >= 407 && V < 2168)
struct ItemStackRequestActionBeaconPayment_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment; };

}  // namespace detail

template <int V> using ItemStackRequestActionBeaconPayment_ = typename detail::ItemStackRequestActionBeaconPayment_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment>{"ItemStackRequestActionBeaconPayment"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment>{{
    "primary_effect_id",
    "secondary_effect_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment> {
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
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407> {};

}  // namespace bedrock::protocol
