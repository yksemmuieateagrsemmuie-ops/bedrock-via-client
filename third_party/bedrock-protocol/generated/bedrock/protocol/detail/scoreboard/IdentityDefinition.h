#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/scoreboard/IdentityDefinition/Type.h>

namespace bedrock::protocol {

struct IdentityDefinition {
    using Type = ::bedrock::protocol::IdentityDefinition_nested::Type;

    friend bool operator==(const IdentityDefinition &, const IdentityDefinition &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct IdentityDefinition_ { using type = ::bedrock::protocol::IdentityDefinition; };

}  // namespace detail

template <int V> using IdentityDefinition_ = typename detail::IdentityDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::IdentityDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::IdentityDefinition>{"IdentityDefinition"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::IdentityDefinition>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
