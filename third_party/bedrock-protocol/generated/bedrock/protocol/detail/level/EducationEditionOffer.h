#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class EducationEditionOffer : std::uint32_t {
    None = 0,
    RestOfWorld = 1,
    ChinaDeprecated [[deprecated]] = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct EducationEditionOffer_ { using type = ::bedrock::protocol::EducationEditionOffer; };

}  // namespace detail

template <int V> using EducationEditionOffer_ = typename detail::EducationEditionOffer_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::EducationEditionOffer, 3> values_v<::bedrock::protocol::EducationEditionOffer>{{
    ::bedrock::protocol::EducationEditionOffer::None,
    ::bedrock::protocol::EducationEditionOffer::RestOfWorld,
    static_cast<::bedrock::protocol::EducationEditionOffer>(2),
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::EducationEditionOffer>{{
    "none",
    "restofworld",
    "chinadeprecated",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::EducationEditionOffer>{{
    "NONE",
    "REST_OF_WORLD",
    "CHINA_DEPRECATED",
}};

template <>
inline constexpr std::array<bool, 3> deprecated_v<::bedrock::protocol::EducationEditionOffer>{{
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::EducationEditionOffer>{"EducationEditionOffer"};

}  // namespace detail

}  // namespace bedrock::protocol
