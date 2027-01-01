#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING {
    std::vector<::bedrock::protocol::v407::ItemInstance> craft_results{};
    std::uint8_t num_crafts{};

    friend bool operator==(const ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &, const ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &) = default;
};

}  // namespace v407

namespace v431 {

struct ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING {
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> craft_results{};
    std::uint8_t num_crafts{};

    friend bool operator==(const ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &, const ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &) = default;
};

}  // namespace v431

namespace detail {

template <int V>
struct ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING_;

template <int V> requires (V >= 407 && V < 431)
struct ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING; };

template <int V> requires (V >= 431 && V < 2168)
struct ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING_<V> { using type = ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING_ = typename detail::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>{"ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>{{
    "craft_results",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.craft_results;
        }
        else {
            return value.num_crafts;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>{"ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>{{
    "craft_results",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.craft_results;
        }
        else {
            return value.num_crafts;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>;
};

template <int V> requires (V >= 431 && V < 2168)
struct Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, V> : Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431> {};

}  // namespace bedrock::protocol
