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
#include <bedrock/protocol/detail/attribute/TransitionSettingsData.h>

namespace bedrock::protocol {

namespace v2225 {

struct TransitionAttributeData {
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> from_attribute{};
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> to_attribute{};
    ::bedrock::protocol::TransitionSettingsData settings{};

    friend bool operator==(const TransitionAttributeData &, const TransitionAttributeData &) = default;
};

}  // namespace v2225

struct TransitionAttributeData {
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData, ::bedrock::protocol::StringAttributeData> from_attribute{};
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData, ::bedrock::protocol::StringAttributeData> to_attribute{};
    ::bedrock::protocol::TransitionSettingsData settings{};

    friend bool operator==(const TransitionAttributeData &, const TransitionAttributeData &) = default;
};

namespace detail {

template <int V>
struct TransitionAttributeData_;

template <int V> requires (V >= 2225 && V < 2259)
struct TransitionAttributeData_<V> { using type = ::bedrock::protocol::v2225::TransitionAttributeData; };

template <int V> requires (V == 2259)
struct TransitionAttributeData_<V> { using type = ::bedrock::protocol::TransitionAttributeData; };

}  // namespace detail

template <int V> using TransitionAttributeData_ = typename detail::TransitionAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::TransitionAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::TransitionAttributeData>{"TransitionAttributeData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2225::TransitionAttributeData>{{
    "from_attribute",
    "to_attribute",
    "settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::TransitionAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_attribute;
        }
        else if constexpr (I == 1) {
            return value.to_attribute;
        }
        else {
            return value.settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TransitionAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TransitionAttributeData>{"TransitionAttributeData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::TransitionAttributeData>{{
    "from_attribute",
    "to_attribute",
    "settings",
}};

template <>
struct field_accessor<::bedrock::protocol::TransitionAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_attribute;
        }
        else if constexpr (I == 1) {
            return value.to_attribute;
        }
        else {
            return value.settings;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::TransitionAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::TransitionAttributeData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::TransitionAttributeData, V> : Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::TransitionAttributeData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TransitionAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransitionAttributeData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::TransitionAttributeData, V> : Serializer<::bedrock::protocol::TransitionAttributeData, 2259> {};

}  // namespace bedrock::protocol
