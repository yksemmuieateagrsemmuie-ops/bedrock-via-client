#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemVersion.h>

namespace bedrock::protocol {

struct ItemData {
    std::string name{};
    std::int16_t id{};
    bool is_component_based{};
    ::bedrock::protocol::ItemVersion item_version{};
    ::bedrock::protocol::CompoundTag component_data{};

    friend bool operator==(const ItemData &, const ItemData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemData_ { using type = ::bedrock::protocol::ItemData; };

}  // namespace detail

template <int V> using ItemData_ = typename detail::ItemData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemData>{"ItemData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::ItemData>{{
    "name",
    "id",
    "is_component_based",
    "item_version",
    "component_data",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.is_component_based;
        }
        else if constexpr (I == 3) {
            return value.item_version;
        }
        else {
            return value.component_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemData, Errc>;
};

template <int V> requires (V >= 407 && V < 776)
struct Serializer<::bedrock::protocol::ItemData, V> : Serializer<::bedrock::protocol::ItemData, 407> {};

template <>
struct Serializer<::bedrock::protocol::ItemData, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemData, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemData, V> : Serializer<::bedrock::protocol::ItemData, 776> {};

}  // namespace bedrock::protocol
