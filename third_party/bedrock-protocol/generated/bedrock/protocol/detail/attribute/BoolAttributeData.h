#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/BoolAttributeOperation.h>

namespace bedrock::protocol {

struct BoolAttributeData {
    bool value{};
    ::bedrock::protocol::BoolAttributeOperation operation{};

    friend bool operator==(const BoolAttributeData &, const BoolAttributeData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BoolAttributeData_ { using type = ::bedrock::protocol::BoolAttributeData; };

}  // namespace detail

template <int V> using BoolAttributeData_ = typename detail::BoolAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BoolAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BoolAttributeData>{"BoolAttributeData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BoolAttributeData>{{
    "value",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::BoolAttributeData> {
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
struct Serializer<::bedrock::protocol::BoolAttributeData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BoolAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoolAttributeData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BoolAttributeData, V> : Serializer<::bedrock::protocol::BoolAttributeData, 407> {};

}  // namespace bedrock::protocol
