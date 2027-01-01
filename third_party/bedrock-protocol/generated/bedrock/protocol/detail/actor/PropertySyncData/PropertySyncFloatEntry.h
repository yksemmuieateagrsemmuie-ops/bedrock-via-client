#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace PropertySyncData_nested {

struct PropertySyncFloatEntry {
    std::uint32_t property_index{};
    float data{};

    friend bool operator==(const PropertySyncFloatEntry &, const PropertySyncFloatEntry &) = default;
};

}  // namespace PropertySyncData_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry>{"PropertySyncData::PropertySyncFloatEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry>{{
    "property_index",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.property_index;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, Errc>;
};

template <int V> requires (V >= 557 && V <= 2259)
struct Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, V> : Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557> {};

}  // namespace bedrock::protocol
