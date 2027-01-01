#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/PropertySyncData/PropertySyncFloatEntry.h>
#include <bedrock/protocol/detail/actor/PropertySyncData/PropertySyncIntEntry.h>

namespace bedrock::protocol {

struct PropertySyncData {
    using PropertySyncIntEntry = ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry;
    using PropertySyncFloatEntry = ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry;

    std::vector<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry> int_entries{};
    std::vector<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry> float_entries{};

    friend bool operator==(const PropertySyncData &, const PropertySyncData &) = default;
};

namespace detail {

template <int V>
struct PropertySyncData_;

template <int V> requires (V >= 557 && V <= 2259)
struct PropertySyncData_<V> { using type = ::bedrock::protocol::PropertySyncData; };

}  // namespace detail

template <int V> using PropertySyncData_ = typename detail::PropertySyncData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PropertySyncData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PropertySyncData>{"PropertySyncData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PropertySyncData>{{
    "int_entries",
    "float_entries",
}};

template <>
struct field_accessor<::bedrock::protocol::PropertySyncData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.int_entries;
        }
        else {
            return value.float_entries;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PropertySyncData, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PropertySyncData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PropertySyncData, Errc>;
};

template <int V> requires (V >= 557 && V <= 2259)
struct Serializer<::bedrock::protocol::PropertySyncData, V> : Serializer<::bedrock::protocol::PropertySyncData, 557> {};

}  // namespace bedrock::protocol
