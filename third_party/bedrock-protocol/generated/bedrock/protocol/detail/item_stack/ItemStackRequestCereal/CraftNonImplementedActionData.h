#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct CraftNonImplementedActionData {
    friend bool operator==(const CraftNonImplementedActionData &, const CraftNonImplementedActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData>{"ItemStackRequestCereal::CraftNonImplementedActionData"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225> {};

}  // namespace bedrock::protocol
