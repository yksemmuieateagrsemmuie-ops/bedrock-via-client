#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/AttributeLayerSettings.h>
#include <bedrock/protocol/detail/attribute/EnvironmentAttributeData.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v407 {

struct AttributeLayerData {
    std::string name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::v407::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::v407::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

}  // namespace v407

namespace v975 {

struct AttributeLayerData {
    std::string name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::v407::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

}  // namespace v975

namespace v1001 {

struct AttributeLayerData {
    std::string name{};
    std::optional<std::string> noise_name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::v1001::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

}  // namespace v1001

namespace v2193 {

struct AttributeLayerData {
    std::string name{};
    std::optional<std::string> noise_name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::v2193::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

}  // namespace v2193

namespace v2225 {

struct AttributeLayerData {
    std::string name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::v2225::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

}  // namespace v2225

struct AttributeLayerData {
    std::string name{};
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings settings{};
    std::vector<::bedrock::protocol::EnvironmentAttributeData> attributes{};

    friend bool operator==(const AttributeLayerData &, const AttributeLayerData &) = default;
};

namespace detail {

template <int V>
struct AttributeLayerData_;

template <int V> requires (V >= 407 && V < 975)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::v407::AttributeLayerData; };

template <int V> requires (V >= 975 && V < 1001)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::v975::AttributeLayerData; };

template <int V> requires (V >= 1001 && V < 2193)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::v1001::AttributeLayerData; };

template <int V> requires (V >= 2193 && V < 2225)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::v2193::AttributeLayerData; };

template <int V> requires (V >= 2225 && V < 2259)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::v2225::AttributeLayerData; };

template <int V> requires (V == 2259)
struct AttributeLayerData_<V> { using type = ::bedrock::protocol::AttributeLayerData; };

}  // namespace detail

template <int V> using AttributeLayerData_ = typename detail::AttributeLayerData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::AttributeLayerData>{{
    "name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v975::AttributeLayerData>{{
    "name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v1001::AttributeLayerData>{{
    "name",
    "noise_name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.noise_name;
        }
        else if constexpr (I == 2) {
            return value.dimension_id;
        }
        else if constexpr (I == 3) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v2193::AttributeLayerData>{{
    "name",
    "noise_name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.noise_name;
        }
        else if constexpr (I == 2) {
            return value.dimension_id;
        }
        else if constexpr (I == 3) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2225::AttributeLayerData>{{
    "name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AttributeLayerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AttributeLayerData>{"AttributeLayerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::AttributeLayerData>{{
    "name",
    "dimension_id",
    "settings",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::AttributeLayerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.settings;
        }
        else {
            return value.attributes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AttributeLayerData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeLayerData, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::AttributeLayerData, V> : Serializer<::bedrock::protocol::v407::AttributeLayerData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v975::AttributeLayerData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::AttributeLayerData, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::AttributeLayerData, V> : Serializer<::bedrock::protocol::v975::AttributeLayerData, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::AttributeLayerData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::AttributeLayerData, V> : Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::AttributeLayerData, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::AttributeLayerData, V> : Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AttributeLayerData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::AttributeLayerData, V> : Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::AttributeLayerData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeLayerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeLayerData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::AttributeLayerData, V> : Serializer<::bedrock::protocol::AttributeLayerData, 2259> {};

}  // namespace bedrock::protocol
