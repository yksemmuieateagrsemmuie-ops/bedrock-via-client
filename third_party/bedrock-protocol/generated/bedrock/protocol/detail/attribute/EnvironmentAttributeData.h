#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/BoolAttributeData.h>
#include <bedrock/protocol/detail/attribute/ColorAttributeData.h>
#include <bedrock/protocol/detail/attribute/ConstantAttributeData.h>
#include <bedrock/protocol/detail/attribute/FloatAttributeData.h>
#include <bedrock/protocol/detail/attribute/NoiseAlignment.h>
#include <bedrock/protocol/detail/attribute/NoiseTransitionAttributeData.h>
#include <bedrock/protocol/detail/attribute/TransitionAttributeData.h>
#include <bedrock/protocol/detail/common/EasingType.h>

namespace bedrock::protocol {

namespace v407 {

struct EnvironmentAttributeData {
    std::string name{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> from_attribute{};
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> attribute{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> to_attribute{};
    std::uint32_t current_transition_ticks{};
    std::uint32_t total_transition_ticks{};
    ::bedrock::protocol::EasingType easing{};

    friend bool operator==(const EnvironmentAttributeData &, const EnvironmentAttributeData &) = default;
};

}  // namespace v407

namespace v1001 {

struct EnvironmentAttributeData {
    std::string name{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> from_attribute{};
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> attribute{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> to_attribute{};
    std::uint32_t current_transition_ticks{};
    std::uint32_t total_transition_ticks{};
    ::bedrock::protocol::EasingType easing{};
    std::uint32_t local_transition_ticks{};
    bool noise_transition{};

    friend bool operator==(const EnvironmentAttributeData &, const EnvironmentAttributeData &) = default;
};

}  // namespace v1001

namespace v2193 {

struct EnvironmentAttributeData {
    std::string name{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> from_attribute{};
    std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData> attribute{};
    std::optional<std::variant<::bedrock::protocol::BoolAttributeData, ::bedrock::protocol::FloatAttributeData, ::bedrock::protocol::ColorAttributeData>> to_attribute{};
    std::uint32_t current_transition_ticks{};
    std::uint32_t total_transition_ticks{};
    ::bedrock::protocol::EasingType easing{};
    std::uint32_t local_transition_ticks{};
    bool noise_transition{};
    ::bedrock::protocol::NoiseAlignment noise_alignment{};

    friend bool operator==(const EnvironmentAttributeData &, const EnvironmentAttributeData &) = default;
};

}  // namespace v2193

namespace v2225 {

struct EnvironmentAttributeData {
    std::string name{};
    std::variant<::bedrock::protocol::v2225::ConstantAttributeData, ::bedrock::protocol::v2225::TransitionAttributeData, ::bedrock::protocol::v2225::NoiseTransitionAttributeData> payload{};

    friend bool operator==(const EnvironmentAttributeData &, const EnvironmentAttributeData &) = default;
};

}  // namespace v2225

struct EnvironmentAttributeData {
    std::string name{};
    std::variant<::bedrock::protocol::ConstantAttributeData, ::bedrock::protocol::TransitionAttributeData, ::bedrock::protocol::NoiseTransitionAttributeData> payload{};

    friend bool operator==(const EnvironmentAttributeData &, const EnvironmentAttributeData &) = default;
};

namespace detail {

template <int V>
struct EnvironmentAttributeData_;

template <int V> requires (V >= 407 && V < 1001)
struct EnvironmentAttributeData_<V> { using type = ::bedrock::protocol::v407::EnvironmentAttributeData; };

template <int V> requires (V >= 1001 && V < 2193)
struct EnvironmentAttributeData_<V> { using type = ::bedrock::protocol::v1001::EnvironmentAttributeData; };

template <int V> requires (V >= 2193 && V < 2225)
struct EnvironmentAttributeData_<V> { using type = ::bedrock::protocol::v2193::EnvironmentAttributeData; };

template <int V> requires (V >= 2225 && V < 2259)
struct EnvironmentAttributeData_<V> { using type = ::bedrock::protocol::v2225::EnvironmentAttributeData; };

template <int V> requires (V == 2259)
struct EnvironmentAttributeData_<V> { using type = ::bedrock::protocol::EnvironmentAttributeData; };

}  // namespace detail

template <int V> using EnvironmentAttributeData_ = typename detail::EnvironmentAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EnvironmentAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EnvironmentAttributeData>{"EnvironmentAttributeData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::EnvironmentAttributeData>{{
    "name",
    "from_attribute",
    "attribute",
    "to_attribute",
    "current_transition_ticks",
    "total_transition_ticks",
    "easing",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EnvironmentAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.from_attribute;
        }
        else if constexpr (I == 2) {
            return value.attribute;
        }
        else if constexpr (I == 3) {
            return value.to_attribute;
        }
        else if constexpr (I == 4) {
            return value.current_transition_ticks;
        }
        else if constexpr (I == 5) {
            return value.total_transition_ticks;
        }
        else {
            return value.easing;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::EnvironmentAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::EnvironmentAttributeData>{"EnvironmentAttributeData"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v1001::EnvironmentAttributeData>{{
    "name",
    "from_attribute",
    "attribute",
    "to_attribute",
    "current_transition_ticks",
    "total_transition_ticks",
    "easing",
    "local_transition_ticks",
    "noise_transition",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::EnvironmentAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.from_attribute;
        }
        else if constexpr (I == 2) {
            return value.attribute;
        }
        else if constexpr (I == 3) {
            return value.to_attribute;
        }
        else if constexpr (I == 4) {
            return value.current_transition_ticks;
        }
        else if constexpr (I == 5) {
            return value.total_transition_ticks;
        }
        else if constexpr (I == 6) {
            return value.easing;
        }
        else if constexpr (I == 7) {
            return value.local_transition_ticks;
        }
        else {
            return value.noise_transition;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::EnvironmentAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::EnvironmentAttributeData>{"EnvironmentAttributeData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v2193::EnvironmentAttributeData>{{
    "name",
    "from_attribute",
    "attribute",
    "to_attribute",
    "current_transition_ticks",
    "total_transition_ticks",
    "easing",
    "local_transition_ticks",
    "noise_transition",
    "noise_alignment",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::EnvironmentAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.from_attribute;
        }
        else if constexpr (I == 2) {
            return value.attribute;
        }
        else if constexpr (I == 3) {
            return value.to_attribute;
        }
        else if constexpr (I == 4) {
            return value.current_transition_ticks;
        }
        else if constexpr (I == 5) {
            return value.total_transition_ticks;
        }
        else if constexpr (I == 6) {
            return value.easing;
        }
        else if constexpr (I == 7) {
            return value.local_transition_ticks;
        }
        else if constexpr (I == 8) {
            return value.noise_transition;
        }
        else {
            return value.noise_alignment;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::EnvironmentAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::EnvironmentAttributeData>{"EnvironmentAttributeData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v2225::EnvironmentAttributeData>{{
    "name",
    "payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::EnvironmentAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EnvironmentAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EnvironmentAttributeData>{"EnvironmentAttributeData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::EnvironmentAttributeData>{{
    "name",
    "payload",
}};

template <>
struct field_accessor<::bedrock::protocol::EnvironmentAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.payload;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EnvironmentAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EnvironmentAttributeData, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, V> : Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::EnvironmentAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::EnvironmentAttributeData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, V> : Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::EnvironmentAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::EnvironmentAttributeData, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, V> : Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::EnvironmentAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::EnvironmentAttributeData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, V> : Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EnvironmentAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnvironmentAttributeData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::EnvironmentAttributeData, V> : Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259> {};

}  // namespace bedrock::protocol
