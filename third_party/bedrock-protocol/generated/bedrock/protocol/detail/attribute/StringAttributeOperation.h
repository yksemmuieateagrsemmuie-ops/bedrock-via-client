#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class StringAttributeOperation : std::int32_t {
    Override = 0,
};

namespace detail {

template <int V>
struct StringAttributeOperation_;

template <int V> requires (V == 2259)
struct StringAttributeOperation_<V> { using type = ::bedrock::protocol::StringAttributeOperation; };

}  // namespace detail

template <int V> using StringAttributeOperation_ = typename detail::StringAttributeOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::StringAttributeOperation, 1> values_v<::bedrock::protocol::StringAttributeOperation>{{
    ::bedrock::protocol::StringAttributeOperation::Override,
}};

template <>
inline constexpr std::array<std::string_view, 1> names_v<::bedrock::protocol::StringAttributeOperation>{{
    "override",
}};

template <>
inline constexpr std::array<std::string_view, 1> schema_names_v<::bedrock::protocol::StringAttributeOperation>{{
    "OVERRIDE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::StringAttributeOperation>{"StringAttributeOperation"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::StringAttributeOperation, V> : Formless {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::StringAttributeOperation> = true;

template <>
struct Naming<::bedrock::protocol::StringAttributeOperation, 2259> {
    static constexpr std::array<std::pair<::bedrock::protocol::StringAttributeOperation, std::string_view>, 1> written{{
        {::bedrock::protocol::StringAttributeOperation::Override, "override"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::StringAttributeOperation, std::string_view>, 1> read{{
        {::bedrock::protocol::StringAttributeOperation::Override, "override"},
    }};
    static constexpr std::array<std::string_view, 1> names{{
        "override",
    }};
};

template <int V> requires (V == 2259)
struct Naming<::bedrock::protocol::StringAttributeOperation, V> : Naming<::bedrock::protocol::StringAttributeOperation, 2259> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::StringAttributeOperation, 2259> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::StringAttributeOperation value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StringAttributeOperation, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::StringAttributeOperation, V> : Serializer<::bedrock::protocol::StringAttributeOperation, 2259> {};

}  // namespace bedrock::protocol
