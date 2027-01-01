#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/FloatAttributeOperation.h>

namespace bedrock::protocol {

struct FloatAttributeData {
    float value{};
    ::bedrock::protocol::FloatAttributeOperation operation{};
    std::optional<float> constraint_min_value{};
    std::optional<float> constraint_max_value{};

    friend bool operator==(const FloatAttributeData &, const FloatAttributeData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FloatAttributeData_ { using type = ::bedrock::protocol::FloatAttributeData; };

}  // namespace detail

template <int V> using FloatAttributeData_ = typename detail::FloatAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FloatAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FloatAttributeData>{"FloatAttributeData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::FloatAttributeData>{{
    "value",
    "operation",
    "constraint_min_value",
    "constraint_max_value",
}};

template <>
struct field_accessor<::bedrock::protocol::FloatAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.value;
        }
        else if constexpr (I == 1) {
            return value.operation;
        }
        else if constexpr (I == 2) {
            return value.constraint_min_value;
        }
        else {
            return value.constraint_max_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FloatAttributeData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FloatAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatAttributeData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FloatAttributeData, V> : Serializer<::bedrock::protocol::FloatAttributeData, 407> {};

}  // namespace bedrock::protocol
