#pragma once
// IWYU pragma: private, include <bedrock/protocol/datastore.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/datastore.hpp>
#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct DataStoreChange {
    std::string data_store_name{};
    std::string property{};
    std::uint32_t update_count{};
    ::bedrock::protocol::DynamicValue new_data{};

    friend bool operator==(const DataStoreChange &, const DataStoreChange &) = default;
};

}  // namespace v407

struct DataStoreChange {
    std::string variable_name{};
    std::uint32_t update_count{};
    std::variant<double, bool, std::string> new_data{};

    friend bool operator==(const DataStoreChange &, const DataStoreChange &) = default;
};

namespace detail {

template <int V>
struct DataStoreChange_;

template <int V> requires (V >= 407 && V < 2259)
struct DataStoreChange_<V> { using type = ::bedrock::protocol::v407::DataStoreChange; };

template <int V> requires (V == 2259)
struct DataStoreChange_<V> { using type = ::bedrock::protocol::DataStoreChange; };

}  // namespace detail

template <int V> using DataStoreChange_ = typename detail::DataStoreChange_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::DataStoreChange> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::DataStoreChange>{"DataStoreChange"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::DataStoreChange>{{
    "data_store_name",
    "property",
    "update_count",
    "new_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::DataStoreChange> {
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
            return value.update_count;
        }
        else {
            return value.new_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataStoreChange> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataStoreChange>{"DataStoreChange"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::DataStoreChange>{{
    "variable_name",
    "update_count",
    "new_data",
}};

template <>
struct field_accessor<::bedrock::protocol::DataStoreChange> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.variable_name;
        }
        else if constexpr (I == 1) {
            return value.update_count;
        }
        else {
            return value.new_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::DataStoreChange, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreChange &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreChange, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::v407::DataStoreChange, V> : Serializer<::bedrock::protocol::v407::DataStoreChange, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::DataStoreChange, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreChange &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreChange, Errc>;
};

template <int V> requires (V >= 898 && V < 2259)
struct Serializer<::bedrock::protocol::v407::DataStoreChange, V> : Serializer<::bedrock::protocol::v407::DataStoreChange, 898> {};

template <>
struct Serializer<::bedrock::protocol::DataStoreChange, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreChange &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreChange, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::DataStoreChange, V> : Serializer<::bedrock::protocol::DataStoreChange, 2259> {};

}  // namespace bedrock::protocol
