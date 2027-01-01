#pragma once
// IWYU pragma: private, include <bedrock/protocol/datastore.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct DataStoreRemoval {
    std::string data_store_name{};

    friend bool operator==(const DataStoreRemoval &, const DataStoreRemoval &) = default;
};

}  // namespace v407

struct DataStoreRemoval {
    std::string variable_name{};

    friend bool operator==(const DataStoreRemoval &, const DataStoreRemoval &) = default;
};

namespace detail {

template <int V>
struct DataStoreRemoval_;

template <int V> requires (V >= 407 && V < 2259)
struct DataStoreRemoval_<V> { using type = ::bedrock::protocol::v407::DataStoreRemoval; };

template <int V> requires (V == 2259)
struct DataStoreRemoval_<V> { using type = ::bedrock::protocol::DataStoreRemoval; };

}  // namespace detail

template <int V> using DataStoreRemoval_ = typename detail::DataStoreRemoval_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::DataStoreRemoval> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::DataStoreRemoval>{"DataStoreRemoval"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::DataStoreRemoval>{{
    "data_store_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::DataStoreRemoval> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data_store_name;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataStoreRemoval> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataStoreRemoval>{"DataStoreRemoval"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataStoreRemoval>{{
    "variable_name",
}};

template <>
struct field_accessor<::bedrock::protocol::DataStoreRemoval> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.variable_name;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreRemoval &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreRemoval, Errc>;
};

template <int V> requires (V >= 407 && V < 2259)
struct Serializer<::bedrock::protocol::v407::DataStoreRemoval, V> : Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataStoreRemoval, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreRemoval &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreRemoval, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::DataStoreRemoval, V> : Serializer<::bedrock::protocol::DataStoreRemoval, 2259> {};

}  // namespace bedrock::protocol
