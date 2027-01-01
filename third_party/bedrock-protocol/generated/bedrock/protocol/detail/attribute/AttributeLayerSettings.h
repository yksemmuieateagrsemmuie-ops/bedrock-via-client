#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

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

namespace v407 {

struct AttributeLayerSettings {
    std::int32_t priority{};
    std::variant<float, std::string> weight{};
    bool enabled{};
    bool transitions_paused{};

    friend bool operator==(const AttributeLayerSettings &, const AttributeLayerSettings &) = default;
};

}  // namespace v407

struct AttributeLayerSettings {
    std::int32_t priority{};
    float weight{};
    bool enabled{};
    bool transitions_paused{};

    friend bool operator==(const AttributeLayerSettings &, const AttributeLayerSettings &) = default;
};

namespace detail {

template <int V>
struct AttributeLayerSettings_;

template <int V> requires (V >= 407 && V < 975)
struct AttributeLayerSettings_<V> { using type = ::bedrock::protocol::v407::AttributeLayerSettings; };

template <int V> requires (V >= 975 && V <= 2259)
struct AttributeLayerSettings_<V> { using type = ::bedrock::protocol::AttributeLayerSettings; };

}  // namespace detail

template <int V> using AttributeLayerSettings_ = typename detail::AttributeLayerSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AttributeLayerSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AttributeLayerSettings>{"AttributeLayerSettings"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::AttributeLayerSettings>{{
    "priority",
    "weight",
    "enabled",
    "transitions_paused",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AttributeLayerSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.priority;
        }
        else if constexpr (I == 1) {
            return value.weight;
        }
        else if constexpr (I == 2) {
            return value.enabled;
        }
        else {
            return value.transitions_paused;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AttributeLayerSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AttributeLayerSettings>{"AttributeLayerSettings"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::AttributeLayerSettings>{{
    "priority",
    "weight",
    "enabled",
    "transitions_paused",
}};

template <>
struct field_accessor<::bedrock::protocol::AttributeLayerSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.priority;
        }
        else if constexpr (I == 1) {
            return value.weight;
        }
        else if constexpr (I == 2) {
            return value.enabled;
        }
        else {
            return value.transitions_paused;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeLayerSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeLayerSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::AttributeLayerSettings, V> : Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::AttributeLayerSettings, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeLayerSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeLayerSettings, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::AttributeLayerSettings, V> : Serializer<::bedrock::protocol::AttributeLayerSettings, 975> {};

}  // namespace bedrock::protocol
