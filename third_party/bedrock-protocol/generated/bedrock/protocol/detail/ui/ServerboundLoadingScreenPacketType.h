#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ServerboundLoadingScreenPacketType : std::int32_t {
    Unknown = 0,
    StartLoadingScreen = 1,
    EndLoadingScreen = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ServerboundLoadingScreenPacketType_ { using type = ::bedrock::protocol::ServerboundLoadingScreenPacketType; };

}  // namespace detail

template <int V> using ServerboundLoadingScreenPacketType_ = typename detail::ServerboundLoadingScreenPacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ServerboundLoadingScreenPacketType, 3> values_v<::bedrock::protocol::ServerboundLoadingScreenPacketType>{{
    ::bedrock::protocol::ServerboundLoadingScreenPacketType::Unknown,
    ::bedrock::protocol::ServerboundLoadingScreenPacketType::StartLoadingScreen,
    ::bedrock::protocol::ServerboundLoadingScreenPacketType::EndLoadingScreen,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ServerboundLoadingScreenPacketType>{{
    "unknown",
    "startloadingscreen",
    "endloadingscreen",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ServerboundLoadingScreenPacketType>{{
    "UNKNOWN",
    "START_LOADING_SCREEN",
    "END_LOADING_SCREEN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ServerboundLoadingScreenPacketType>{"ServerboundLoadingScreenPacketType"};

}  // namespace detail

}  // namespace bedrock::protocol
