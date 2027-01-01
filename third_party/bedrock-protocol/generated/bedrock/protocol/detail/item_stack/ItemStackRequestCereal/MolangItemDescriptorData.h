#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/molang/MolangVersion.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct MolangItemDescriptorData {
    std::string tag_expression{};
    ::bedrock::protocol::MolangVersion molang_version{};

    friend bool operator==(const MolangItemDescriptorData &, const MolangItemDescriptorData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData>{"ItemStackRequestCereal::MolangItemDescriptorData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData>{{
    "tag_expression",
    "molang_version",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.tag_expression;
        }
        else {
            return value.molang_version;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168> {};

}  // namespace bedrock::protocol
