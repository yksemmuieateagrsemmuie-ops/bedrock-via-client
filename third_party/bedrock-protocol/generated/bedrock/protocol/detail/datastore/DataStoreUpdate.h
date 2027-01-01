#pragma once
// IWYU pragma: private, include <bedrock/protocol/datastore.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v898 {

struct DataStoreUpdate {
    std::string data_store_name{};
    std::string property{};
    std::string path{};
    std::variant<double, bool, std::string> data{};
    std::uint32_t update_count{};

    friend bool operator==(const DataStoreUpdate &, const DataStoreUpdate &) = default;
};

}  // namespace v898

namespace v924 {

struct DataStoreUpdate {
    std::string data_store_name{};
    std::string property{};
    std::string path{};
    std::variant<double, bool, std::string> data{};
    std::uint32_t property_update_count{};
    std::uint32_t path_update_count{};

    friend bool operator==(const DataStoreUpdate &, const DataStoreUpdate &) = default;
};

}  // namespace v924

struct DataStoreUpdate {
    std::string variable_name{};
    std::variant<double, bool, std::string> data{};
    std::uint32_t update_count{};

    friend bool operator==(const DataStoreUpdate &, const DataStoreUpdate &) = default;
};

namespace detail {

template <int V>
struct DataStoreUpdate_;

template <int V> requires (V >= 898 && V < 924)
struct DataStoreUpdate_<V> { using type = ::bedrock::protocol::v898::DataStoreUpdate; };

template <int V> requires (V >= 924 && V < 2259)
struct DataStoreUpdate_<V> { using type = ::bedrock::protocol::v924::DataStoreUpdate; };

template <int V> requires (V == 2259)
struct DataStoreUpdate_<V> { using type = ::bedrock::protocol::DataStoreUpdate; };

}  // namespace detail

template <int V> using DataStoreUpdate_ = typename detail::DataStoreUpdate_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::DataStoreUpdate> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::DataStoreUpdate>{"DataStoreUpdate"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v898::DataStoreUpdate>{{
    "data_store_name",
    "property",
    "path",
    "data",
    "update_count",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::DataStoreUpdate> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.data_store_name;
        }
        else if constexpr (I == 1) {
            return value.property;
        }
        else if constexpr (I == 2) {
            return value.path;
        }
        else if constexpr (I == 3) {
            return value.data;
        }
        else {
            return value.update_count;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::DataStoreUpdate> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::DataStoreUpdate>{"DataStoreUpdate"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v924::DataStoreUpdate>{{
    "data_store_name",
    "property",
    "path",
    "data",
    "property_update_count",
    "path_update_count",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::DataStoreUpdate> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.data_store_name;
        }
        else if constexpr (I == 1) {
            return value.property;
        }
        else if constexpr (I == 2) {
            return value.path;
        }
        else if constexpr (I == 3) {
            return value.data;
        }
        else if constexpr (I == 4) {
            return value.property_update_count;
        }
        else {
            return value.path_update_count;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataStoreUpdate> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataStoreUpdate>{"DataStoreUpdate"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::DataStoreUpdate>{{
    "variable_name",
    "data",
    "update_count",
}};

template <>
struct field_accessor<::bedrock::protocol::DataStoreUpdate> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.variable_name;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else {
            return value.update_count;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::DataStoreUpdate &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::DataStoreUpdate, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::DataStoreUpdate, V> : Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::DataStoreUpdate &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::DataStoreUpdate, Errc>;
};

template <int V> requires (V >= 924 && V < 2259)
struct Serializer<::bedrock::protocol::v924::DataStoreUpdate, V> : Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924> {};

template <>
struct Serializer<::bedrock::protocol::DataStoreUpdate, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreUpdate &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreUpdate, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::DataStoreUpdate, V> : Serializer<::bedrock::protocol::DataStoreUpdate, 2259> {};

}  // namespace bedrock::protocol
