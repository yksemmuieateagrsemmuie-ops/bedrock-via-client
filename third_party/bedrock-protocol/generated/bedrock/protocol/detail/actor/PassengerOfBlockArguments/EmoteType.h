#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PassengerOfBlockArguments_nested {

enum class EmoteType : std::uint8_t {
    Standing = 0,
    Riding = 1,
    Laying = 2,
};

}  // namespace PassengerOfBlockArguments_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType, 3> values_v<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>{{
    ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType::Standing,
    ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType::Riding,
    ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType::Laying,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>{{
    "standing",
    "riding",
    "laying",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>{{
    "STANDING",
    "RIDING",
    "LAYING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>{"PassengerOfBlockArguments::EmoteType"};

}  // namespace detail

}  // namespace bedrock::protocol
