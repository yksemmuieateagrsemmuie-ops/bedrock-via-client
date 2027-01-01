#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/AttributeLayerSettings.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateAttributeLayerSettingsData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    ::bedrock::protocol::v407::AttributeLayerSettings attribute_layer_settings{};

    friend bool operator==(const UpdateAttributeLayerSettingsData &, const UpdateAttributeLayerSettingsData &) = default;
};

}  // namespace v407

struct UpdateAttributeLayerSettingsData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    ::bedrock::protocol::AttributeLayerSettings attribute_layer_settings{};

    friend bool operator==(const UpdateAttributeLayerSettingsData &, const UpdateAttributeLayerSettingsData &) = default;
};

namespace detail {

template <int V>
struct UpdateAttributeLayerSettingsData_;

template <int V> requires (V >= 407 && V < 975)
struct UpdateAttributeLayerSettingsData_<V> { using type = ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData; };

template <int V> requires (V >= 975 && V <= 2259)
struct UpdateAttributeLayerSettingsData_<V> { using type = ::bedrock::protocol::UpdateAttributeLayerSettingsData; };

}  // namespace detail

template <int V> using UpdateAttributeLayerSettingsData_ = typename detail::UpdateAttributeLayerSettingsData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData>{"UpdateAttributeLayerSettingsData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData>{{
    "layer_name",
    "layer_dimension_id",
    "attribute_layer_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData> {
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
            return value.attribute_layer_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateAttributeLayerSettingsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateAttributeLayerSettingsData>{"UpdateAttributeLayerSettingsData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::UpdateAttributeLayerSettingsData>{{
    "layer_name",
    "layer_dimension_id",
    "attribute_layer_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateAttributeLayerSettingsData> {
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
            return value.attribute_layer_settings;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, V> : Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407> {};

template <>
struct Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributeLayerSettingsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributeLayerSettingsData, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, V> : Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975> {};

}  // namespace bedrock::protocol
