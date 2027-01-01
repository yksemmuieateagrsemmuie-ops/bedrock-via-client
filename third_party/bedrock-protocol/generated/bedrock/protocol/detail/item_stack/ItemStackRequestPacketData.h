#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/item_stack/ItemStackRequestPacketData/RequestData.h>

namespace bedrock::protocol {

namespace v2168 {

struct ItemStackRequestPacketData {
    using RequestData = ::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData;

    friend bool operator==(const ItemStackRequestPacketData &, const ItemStackRequestPacketData &) = default;
};

}  // namespace v2168

struct ItemStackRequestPacketData {
    using RequestData = ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData;

    friend bool operator==(const ItemStackRequestPacketData &, const ItemStackRequestPacketData &) = default;
};

namespace detail {

template <int V>
struct ItemStackRequestPacketData_;

template <int V> requires (V >= 2168 && V < 2225)
struct ItemStackRequestPacketData_<V> { using type = ::bedrock::protocol::v2168::ItemStackRequestPacketData; };

template <int V> requires (V >= 2225 && V <= 2259)
struct ItemStackRequestPacketData_<V> { using type = ::bedrock::protocol::ItemStackRequestPacketData; };

}  // namespace detail

template <int V> using ItemStackRequestPacketData_ = typename detail::ItemStackRequestPacketData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemStackRequestPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemStackRequestPacketData>{"ItemStackRequestPacketData"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v2168::ItemStackRequestPacketData>{{
}};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestPacketData>{"ItemStackRequestPacketData"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ItemStackRequestPacketData>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
