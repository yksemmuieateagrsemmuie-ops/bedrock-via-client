#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/EnvironmentAttributeData.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<::bedrock::protocol::v407::EnvironmentAttributeData> attributes{};

    friend bool operator==(const UpdateEnvironmentAttributesData &, const UpdateEnvironmentAttributesData &) = default;
};

}  // namespace v407

namespace v1001 {

struct UpdateEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<::bedrock::protocol::v1001::EnvironmentAttributeData> attributes{};

    friend bool operator==(const UpdateEnvironmentAttributesData &, const UpdateEnvironmentAttributesData &) = default;
};

}  // namespace v1001

namespace v2193 {

struct UpdateEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<::bedrock::protocol::v2193::EnvironmentAttributeData> attributes{};

    friend bool operator==(const UpdateEnvironmentAttributesData &, const UpdateEnvironmentAttributesData &) = default;
};

}  // namespace v2193

namespace v2225 {

struct UpdateEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<::bedrock::protocol::v2225::EnvironmentAttributeData> attributes{};

    friend bool operator==(const UpdateEnvironmentAttributesData &, const UpdateEnvironmentAttributesData &) = default;
};

}  // namespace v2225

struct UpdateEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<::bedrock::protocol::EnvironmentAttributeData> attributes{};

    friend bool operator==(const UpdateEnvironmentAttributesData &, const UpdateEnvironmentAttributesData &) = default;
};

namespace detail {

template <int V>
struct UpdateEnvironmentAttributesData_;

template <int V> requires (V >= 407 && V < 1001)
struct UpdateEnvironmentAttributesData_<V> { using type = ::bedrock::protocol::v407::UpdateEnvironmentAttributesData; };

template <int V> requires (V >= 1001 && V < 2193)
struct UpdateEnvironmentAttributesData_<V> { using type = ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData; };

template <int V> requires (V >= 2193 && V < 2225)
struct UpdateEnvironmentAttributesData_<V> { using type = ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData; };

template <int V> requires (V >= 2225 && V < 2259)
struct UpdateEnvironmentAttributesData_<V> { using type = ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData; };

template <int V> requires (V == 2259)
struct UpdateEnvironmentAttributesData_<V> { using type = ::bedrock::protocol::UpdateEnvironmentAttributesData; };

}  // namespace detail

template <int V> using UpdateEnvironmentAttributesData_ = typename detail::UpdateEnvironmentAttributesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateEnvironmentAttributesData>{"UpdateEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::UpdateEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData>{"UpdateEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData>{"UpdateEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData>{"UpdateEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateEnvironmentAttributesData>{"UpdateEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::UpdateEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEnvironmentAttributesData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259> {};

}  // namespace bedrock::protocol
