#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorLinkType : std::uint8_t {
    None = 0,
    Riding = 1,
    Passenger = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorLinkType_ { using type = ::bedrock::protocol::ActorLinkType; };

}  // namespace detail

template <int V> using ActorLinkType_ = typename detail::ActorLinkType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorLinkType, 3> values_v<::bedrock::protocol::ActorLinkType>{{
    ::bedrock::protocol::ActorLinkType::None,
    ::bedrock::protocol::ActorLinkType::Riding,
    ::bedrock::protocol::ActorLinkType::Passenger,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ActorLinkType>{{
    "none",
    "riding",
    "passenger",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ActorLinkType>{{
    "NONE",
    "RIDING",
    "PASSENGER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorLinkType>{"ActorLinkType"};

}  // namespace detail

}  // namespace bedrock::protocol
