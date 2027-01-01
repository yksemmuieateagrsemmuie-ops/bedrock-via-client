#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SoftEnumUpdateType : std::uint8_t {
    Add = 0,
    Remove = 1,
    Replace = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SoftEnumUpdateType_ { using type = ::bedrock::protocol::SoftEnumUpdateType; };

}  // namespace detail

template <int V> using SoftEnumUpdateType_ = typename detail::SoftEnumUpdateType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SoftEnumUpdateType, 3> values_v<::bedrock::protocol::SoftEnumUpdateType>{{
    ::bedrock::protocol::SoftEnumUpdateType::Add,
    ::bedrock::protocol::SoftEnumUpdateType::Remove,
    ::bedrock::protocol::SoftEnumUpdateType::Replace,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::SoftEnumUpdateType>{{
    "add",
    "remove",
    "replace",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::SoftEnumUpdateType>{{
    "ADD",
    "REMOVE",
    "REPLACE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SoftEnumUpdateType>{"SoftEnumUpdateType"};

}  // namespace detail

}  // namespace bedrock::protocol
