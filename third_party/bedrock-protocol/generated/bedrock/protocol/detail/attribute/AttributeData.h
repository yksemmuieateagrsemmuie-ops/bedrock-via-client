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

#include <bedrock/protocol/detail/attribute/AttributeModifier.h>

namespace bedrock::protocol {

namespace v407 {

struct AttributeData {
    float min_value{};
    float max_value{};
    float current_value{};
    float default_value{};
    std::string name{};

    friend bool operator==(const AttributeData &, const AttributeData &) = default;
};

}  // namespace v407

namespace v544 {

struct AttributeData {
    float min_value{};
    float max_value{};
    float current_value{};
    float default_value{};
    std::string name{};
    std::vector<::bedrock::protocol::AttributeModifier> modifiers{};

    friend bool operator==(const AttributeData &, const AttributeData &) = default;
};

}  // namespace v544

struct AttributeData {
    float min_value{};
    float max_value{};
    float current_value{};
    float default_min_value{};
    float default_max_value{};
    float default_value{};
    std::string name{};
    std::vector<::bedrock::protocol::AttributeModifier> modifiers{};

    friend bool operator==(const AttributeData &, const AttributeData &) = default;
};

namespace detail {

template <int V>
struct AttributeData_;

template <int V> requires (V >= 407 && V < 544)
struct AttributeData_<V> { using type = ::bedrock::protocol::v407::AttributeData; };

template <int V> requires (V >= 544 && V < 729)
struct AttributeData_<V> { using type = ::bedrock::protocol::v544::AttributeData; };

template <int V> requires (V >= 729 && V <= 2259)
struct AttributeData_<V> { using type = ::bedrock::protocol::AttributeData; };

}  // namespace detail

template <int V> using AttributeData_ = typename detail::AttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AttributeData>{"AttributeData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::AttributeData>{{
    "min_value",
    "max_value",
    "current_value",
    "default_value",
    "name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_value;
        }
        else if constexpr (I == 1) {
            return value.max_value;
        }
        else if constexpr (I == 2) {
            return value.current_value;
        }
        else if constexpr (I == 3) {
            return value.default_value;
        }
        else {
            return value.name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v544::AttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v544::AttributeData>{"AttributeData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v544::AttributeData>{{
    "min_value",
    "max_value",
    "current_value",
    "default_value",
    "name",
    "modifiers",
}};

template <>
struct field_accessor<::bedrock::protocol::v544::AttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_value;
        }
        else if constexpr (I == 1) {
            return value.max_value;
        }
        else if constexpr (I == 2) {
            return value.current_value;
        }
        else if constexpr (I == 3) {
            return value.default_value;
        }
        else if constexpr (I == 4) {
            return value.name;
        }
        else {
            return value.modifiers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AttributeData>{"AttributeData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::AttributeData>{{
    "min_value",
    "max_value",
    "current_value",
    "default_min_value",
    "default_max_value",
    "default_value",
    "name",
    "modifiers",
}};

template <>
struct field_accessor<::bedrock::protocol::AttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_value;
        }
        else if constexpr (I == 1) {
            return value.max_value;
        }
        else if constexpr (I == 2) {
            return value.current_value;
        }
        else if constexpr (I == 3) {
            return value.default_min_value;
        }
        else if constexpr (I == 4) {
            return value.default_max_value;
        }
        else if constexpr (I == 5) {
            return value.default_value;
        }
        else if constexpr (I == 6) {
            return value.name;
        }
        else {
            return value.modifiers;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AttributeData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeData, Errc>;
};

template <int V> requires (V >= 407 && V < 544)
struct Serializer<::bedrock::protocol::v407::AttributeData, V> : Serializer<::bedrock::protocol::v407::AttributeData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v544::AttributeData, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::AttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::AttributeData, Errc>;
};

template <int V> requires (V >= 544 && V < 729)
struct Serializer<::bedrock::protocol::v544::AttributeData, V> : Serializer<::bedrock::protocol::v544::AttributeData, 544> {};

template <>
struct Serializer<::bedrock::protocol::AttributeData, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeData, Errc>;
};

template <int V> requires (V >= 729 && V <= 2259)
struct Serializer<::bedrock::protocol::AttributeData, V> : Serializer<::bedrock::protocol::AttributeData, 729> {};

}  // namespace bedrock::protocol
