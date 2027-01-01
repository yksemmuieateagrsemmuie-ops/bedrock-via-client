#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/InventoryLayout.h>
#include <bedrock/protocol/detail/inventory/InventoryLeftTabIndex.h>
#include <bedrock/protocol/detail/inventory/InventoryRightTabIndex.h>

namespace bedrock::protocol {

struct InventoryOptions {
    ::bedrock::protocol::InventoryLeftTabIndex left_inventory_tab{};
    ::bedrock::protocol::InventoryRightTabIndex right_inventory_tab{};
    bool filtering{};
    ::bedrock::protocol::InventoryLayout layout_inv{};
    ::bedrock::protocol::InventoryLayout layout_craft{};

    friend bool operator==(const InventoryOptions &, const InventoryOptions &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InventoryOptions_ { using type = ::bedrock::protocol::InventoryOptions; };

}  // namespace detail

template <int V> using InventoryOptions_ = typename detail::InventoryOptions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryOptions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryOptions>{"InventoryOptions"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::InventoryOptions>{{
    "left_inventory_tab",
    "right_inventory_tab",
    "filtering",
    "layout_inv",
    "layout_craft",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryOptions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.left_inventory_tab;
        }
        else if constexpr (I == 1) {
            return value.right_inventory_tab;
        }
        else if constexpr (I == 2) {
            return value.filtering;
        }
        else if constexpr (I == 3) {
            return value.layout_inv;
        }
        else {
            return value.layout_craft;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::InventoryOptions, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryOptions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryOptions, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::InventoryOptions, V> : Serializer<::bedrock::protocol::InventoryOptions, 407> {};

}  // namespace bedrock::protocol
