#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class FurnaceLayout : std::int32_t {
    None = 0,
    InventoryOnly = 1,
    Default = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FurnaceLayout_ { using type = ::bedrock::protocol::FurnaceLayout; };

}  // namespace detail

template <int V> using FurnaceLayout_ = typename detail::FurnaceLayout_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::FurnaceLayout, 3> values_v<::bedrock::protocol::FurnaceLayout>{{
    ::bedrock::protocol::FurnaceLayout::None,
    ::bedrock::protocol::FurnaceLayout::InventoryOnly,
    ::bedrock::protocol::FurnaceLayout::Default,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::FurnaceLayout>{{
    "none",
    "inventoryonly",
    "default",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::FurnaceLayout>{{
    "NONE",
    "INVENTORY_ONLY",
    "DEFAULT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::FurnaceLayout>{"FurnaceLayout"};

}  // namespace detail

}  // namespace bedrock::protocol
