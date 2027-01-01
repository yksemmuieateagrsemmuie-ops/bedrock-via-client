#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/FurnaceLayout.h>
#include <bedrock/protocol/detail/inventory/FurnaceLeftTabIndex.h>

namespace bedrock::protocol {

struct FurnaceOptions {
    ::bedrock::protocol::FurnaceLeftTabIndex left_furnace_tab{};
    bool filtering{};
    ::bedrock::protocol::FurnaceLayout layout{};

    friend bool operator==(const FurnaceOptions &, const FurnaceOptions &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FurnaceOptions_ { using type = ::bedrock::protocol::FurnaceOptions; };

}  // namespace detail

template <int V> using FurnaceOptions_ = typename detail::FurnaceOptions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FurnaceOptions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FurnaceOptions>{"FurnaceOptions"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::FurnaceOptions>{{
    "left_furnace_tab",
    "filtering",
    "layout",
}};

template <>
struct field_accessor<::bedrock::protocol::FurnaceOptions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.left_furnace_tab;
        }
        else if constexpr (I == 1) {
            return value.filtering;
        }
        else {
            return value.layout;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FurnaceOptions, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FurnaceOptions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FurnaceOptions, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FurnaceOptions, V> : Serializer<::bedrock::protocol::FurnaceOptions, 407> {};

}  // namespace bedrock::protocol
