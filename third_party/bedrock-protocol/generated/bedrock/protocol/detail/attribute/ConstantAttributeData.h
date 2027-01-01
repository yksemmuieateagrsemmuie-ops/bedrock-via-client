#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/BoolAttributeData.h>
#include <bedrock/protocol/detail/attribute/ColorAttributeData.h>
#include <bedrock/protocol/detail/attribute/FloatAttributeData.h>
#include <bedrock/protocol/detail/attribute/StringAttributeData.h>

namespace bedrock::protocol {

namespace v2225 {

struct ConstantAttributeData {
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> attribute{};

    friend bool operator==(const ConstantAttributeData &, const ConstantAttributeData &) = default;
};

}  // namespace v2225

struct ConstantAttributeData {
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData, ::bedrock::protocol::StringAttributeData> attribute{};

    friend bool operator==(const ConstantAttributeData &, const ConstantAttributeData &) = default;
};

namespace detail {

template <int V>
struct ConstantAttributeData_;

template <int V> requires (V >= 2225 && V < 2259)
struct ConstantAttributeData_<V> { using type = ::bedrock::protocol::v2225::ConstantAttributeData; };

template <int V> requires (V == 2259)
struct ConstantAttributeData_<V> { using type = ::bedrock::protocol::ConstantAttributeData; };

}  // namespace detail

template <int V> using ConstantAttributeData_ = typename detail::ConstantAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::ConstantAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::ConstantAttributeData>{"ConstantAttributeData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2225::ConstantAttributeData>{{
    "attribute",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::ConstantAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ConstantAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ConstantAttributeData>{"ConstantAttributeData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ConstantAttributeData>{{
    "attribute",
}};

template <>
struct field_accessor<::bedrock::protocol::ConstantAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attribute;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ConstantAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ConstantAttributeData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::ConstantAttributeData, V> : Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ConstantAttributeData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ConstantAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ConstantAttributeData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ConstantAttributeData, V> : Serializer<::bedrock::protocol::ConstantAttributeData, 2259> {};

}  // namespace bedrock::protocol
