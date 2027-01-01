#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/EmptyItemDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemNameDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemTagDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/MolangItemDescriptorData.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct NetworkItemInstanceDescriptorData {
    std::variant<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData> item_descriptor{};
    std::uint16_t stack_size{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const NetworkItemInstanceDescriptorData &, const NetworkItemInstanceDescriptorData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData>{"ItemStackRequestCereal::NetworkItemInstanceDescriptorData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData>{{
    "item_descriptor",
    "stack_size",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_descriptor;
        }
        else if constexpr (I == 1) {
            return value.stack_size;
        }
        else if constexpr (I == 2) {
            return value.block_runtime_id;
        }
        else {
            return value.user_data_buffer;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168> {};

}  // namespace bedrock::protocol
