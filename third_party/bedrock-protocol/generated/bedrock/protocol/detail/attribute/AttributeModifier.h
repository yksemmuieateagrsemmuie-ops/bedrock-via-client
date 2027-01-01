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

#include <bedrock/protocol/detail/attribute/AttributeModifierOperation.h>
#include <bedrock/protocol/detail/attribute/AttributeOperands.h>

namespace bedrock::protocol {

struct AttributeModifier {
    std::string id{};
    std::string name{};
    float amount{};
    ::bedrock::protocol::AttributeModifierOperation operation{};
    ::bedrock::protocol::AttributeOperands operand{};
    bool serialize{};

    friend bool operator==(const AttributeModifier &, const AttributeModifier &) = default;
};

namespace detail {

template <int V>
struct AttributeModifier_;

template <int V> requires (V >= 544 && V <= 2259)
struct AttributeModifier_<V> { using type = ::bedrock::protocol::AttributeModifier; };

}  // namespace detail

template <int V> using AttributeModifier_ = typename detail::AttributeModifier_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AttributeModifier> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AttributeModifier>{"AttributeModifier"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::AttributeModifier>{{
    "id",
    "name",
    "amount",
    "operation",
    "operand",
    "serialize",
}};

template <>
struct field_accessor<::bedrock::protocol::AttributeModifier> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else if constexpr (I == 3) {
            return value.operation;
        }
        else if constexpr (I == 4) {
            return value.operand;
        }
        else {
            return value.serialize;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AttributeModifier, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeModifier &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeModifier, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::AttributeModifier, V> : Serializer<::bedrock::protocol::AttributeModifier, 544> {};

}  // namespace bedrock::protocol
