#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct ItemNameDescriptorData {
    std::string full_name{};
    std::int32_t aux_value{};

    friend bool operator==(const ItemNameDescriptorData &, const ItemNameDescriptorData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData>{"ItemStackRequestCereal::ItemNameDescriptorData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData>{{
    "full_name",
    "aux_value",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_name;
        }
        else {
            return value.aux_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168> {};

}  // namespace bedrock::protocol
