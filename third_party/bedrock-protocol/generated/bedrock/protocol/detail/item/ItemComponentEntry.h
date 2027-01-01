#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ItemComponentEntry {
    std::string name{};
    ::bedrock::protocol::CompoundTag component_data{};

    friend bool operator==(const ItemComponentEntry &, const ItemComponentEntry &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemComponentEntry_ { using type = ::bedrock::protocol::ItemComponentEntry; };

}  // namespace detail

template <int V> using ItemComponentEntry_ = typename detail::ItemComponentEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemComponentEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemComponentEntry>{"ItemComponentEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemComponentEntry>{{
    "name",
    "component_data",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemComponentEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.component_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemComponentEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemComponentEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemComponentEntry, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemComponentEntry, V> : Serializer<::bedrock::protocol::ItemComponentEntry, 407> {};

}  // namespace bedrock::protocol
