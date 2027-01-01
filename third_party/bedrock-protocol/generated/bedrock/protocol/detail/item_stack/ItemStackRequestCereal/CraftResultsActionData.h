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

#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/NetworkItemInstanceDescriptorData.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct CraftResultsActionData {
    std::vector<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData> craft_results{};
    std::uint8_t num_crafts{};

    friend bool operator==(const CraftResultsActionData &, const CraftResultsActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData>{"ItemStackRequestCereal::CraftResultsActionData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData>{{
    "craft_results",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData> {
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
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225> {};

}  // namespace bedrock::protocol
