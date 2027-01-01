#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/ColorAttributeOperation.h>
#include <bedrock/protocol/detail/common/Color255RGBA.h>

namespace bedrock::protocol {

struct ColorAttributeData {
    ::bedrock::protocol::Color255RGBA value{};
    ::bedrock::protocol::ColorAttributeOperation operation{};

    friend bool operator==(const ColorAttributeData &, const ColorAttributeData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ColorAttributeData_ { using type = ::bedrock::protocol::ColorAttributeData; };

}  // namespace detail

template <int V> using ColorAttributeData_ = typename detail::ColorAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ColorAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ColorAttributeData>{"ColorAttributeData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ColorAttributeData>{{
    "value",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::ColorAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.value;
        }
        else {
            return value.operation;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ColorAttributeData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ColorAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ColorAttributeData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ColorAttributeData, V> : Serializer<::bedrock::protocol::ColorAttributeData, 407> {};

}  // namespace bedrock::protocol
