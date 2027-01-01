#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/AttributeLayerData.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::v407::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

}  // namespace v407

namespace v975 {

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::v975::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

}  // namespace v975

namespace v1001 {

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::v1001::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

}  // namespace v1001

namespace v2193 {

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::v2193::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

}  // namespace v2193

namespace v2225 {

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::v2225::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

}  // namespace v2225

struct UpdateAttributeLayersData {
    std::vector<::bedrock::protocol::AttributeLayerData> attribute_layers{};

    friend bool operator==(const UpdateAttributeLayersData &, const UpdateAttributeLayersData &) = default;
};

namespace detail {

template <int V>
struct UpdateAttributeLayersData_;

template <int V> requires (V >= 407 && V < 975)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::v407::UpdateAttributeLayersData; };

template <int V> requires (V >= 975 && V < 1001)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::v975::UpdateAttributeLayersData; };

template <int V> requires (V >= 1001 && V < 2193)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::v1001::UpdateAttributeLayersData; };

template <int V> requires (V >= 2193 && V < 2225)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::v2193::UpdateAttributeLayersData; };

template <int V> requires (V >= 2225 && V < 2259)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::v2225::UpdateAttributeLayersData; };

template <int V> requires (V == 2259)
struct UpdateAttributeLayersData_<V> { using type = ::bedrock::protocol::UpdateAttributeLayersData; };

}  // namespace detail

template <int V> using UpdateAttributeLayersData_ = typename detail::UpdateAttributeLayersData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2193::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2225::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateAttributeLayersData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateAttributeLayersData>{"UpdateAttributeLayersData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::UpdateAttributeLayersData>{{
    "attribute_layers",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateAttributeLayersData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute_layers;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributeLayersData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributeLayersData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::UpdateAttributeLayersData, V> : Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259> {};

}  // namespace bedrock::protocol
