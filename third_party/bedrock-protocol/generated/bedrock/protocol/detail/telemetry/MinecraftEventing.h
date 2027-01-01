#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/telemetry/MinecraftEventing/AchievementIds.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/InteractionType.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/POIBlockInteractionType.h>

namespace bedrock::protocol {

struct MinecraftEventing {
    using InteractionType = ::bedrock::protocol::MinecraftEventing_nested::InteractionType;
    using AchievementIds = ::bedrock::protocol::MinecraftEventing_nested::AchievementIds;
    using POIBlockInteractionType = ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType;

    friend bool operator==(const MinecraftEventing &, const MinecraftEventing &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MinecraftEventing_ { using type = ::bedrock::protocol::MinecraftEventing; };

}  // namespace detail

template <int V> using MinecraftEventing_ = typename detail::MinecraftEventing_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MinecraftEventing> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MinecraftEventing>{"MinecraftEventing"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::MinecraftEventing>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
