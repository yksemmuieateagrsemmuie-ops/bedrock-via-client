#pragma once
// IWYU pragma: private, include <bedrock/protocol/effect.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MobEffectPacket_nested {

enum class Event : std::uint8_t {
    Invalid = 0,
    Add = 1,
    Update = 2,
    Remove = 3,
};

}  // namespace MobEffectPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MobEffectPacket_nested::Event, 4> values_v<::bedrock::protocol::MobEffectPacket_nested::Event>{{
    ::bedrock::protocol::MobEffectPacket_nested::Event::Invalid,
    ::bedrock::protocol::MobEffectPacket_nested::Event::Add,
    ::bedrock::protocol::MobEffectPacket_nested::Event::Update,
    ::bedrock::protocol::MobEffectPacket_nested::Event::Remove,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::MobEffectPacket_nested::Event>{{
    "invalid",
    "add",
    "update",
    "remove",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::MobEffectPacket_nested::Event>{{
    "INVALID",
    "ADD",
    "UPDATE",
    "REMOVE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MobEffectPacket_nested::Event>{"MobEffectPacket::Event"};

}  // namespace detail

}  // namespace bedrock::protocol
