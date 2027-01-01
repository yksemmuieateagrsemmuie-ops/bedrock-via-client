#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/enchanting/Enchant/Type.h>

namespace bedrock::protocol {

struct Enchant {
    using Type = ::bedrock::protocol::Enchant_nested::Type;

    friend bool operator==(const Enchant &, const Enchant &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Enchant_ { using type = ::bedrock::protocol::Enchant; };

}  // namespace detail

template <int V> using Enchant_ = typename detail::Enchant_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Enchant> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Enchant>{"Enchant"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::Enchant>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
