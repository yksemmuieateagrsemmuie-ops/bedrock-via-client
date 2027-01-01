#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class NewInteractionModel : std::int32_t {
    Touch = 0,
    Crosshair = 1,
    Classic = 2,
    Count = 3,
};

namespace detail {

template <int V>
struct NewInteractionModel_;

template <int V> requires (V >= 527 && V <= 2259)
struct NewInteractionModel_<V> { using type = ::bedrock::protocol::NewInteractionModel; };

}  // namespace detail

template <int V> using NewInteractionModel_ = typename detail::NewInteractionModel_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::NewInteractionModel, 4> values_v<::bedrock::protocol::NewInteractionModel>{{
    ::bedrock::protocol::NewInteractionModel::Touch,
    ::bedrock::protocol::NewInteractionModel::Crosshair,
    ::bedrock::protocol::NewInteractionModel::Classic,
    ::bedrock::protocol::NewInteractionModel::Count,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::NewInteractionModel>{{
    "touch",
    "crosshair",
    "classic",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::NewInteractionModel>{{
    "TOUCH",
    "CROSSHAIR",
    "CLASSIC",
    "COUNT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::NewInteractionModel>{"NewInteractionModel"};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::NewInteractionModel, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
