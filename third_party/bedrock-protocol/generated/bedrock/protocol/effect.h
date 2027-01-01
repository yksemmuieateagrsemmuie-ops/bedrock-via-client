#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/effect/EffectDuration.h>
#include <bedrock/protocol/detail/effect/MobEffectPacket.h>
#include <bedrock/protocol/detail/effect/MobEffectPacket/Event.h>
#include <bedrock/protocol/detail/effect/MovementEffectPacket.h>
#include <bedrock/protocol/detail/effect/MovementEffectType.h>

namespace bedrock::protocol {

template <int V>
struct effect_types;

template <int V> requires (V >= 407 && V < 662)
struct effect_types<V> {
    using types = type_list<
        ::bedrock::protocol::MovementEffectType,
        ::bedrock::protocol::v407::MobEffectPacket,
        ::bedrock::protocol::MobEffectPacket_nested::Event>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 662 && V < 748)
struct effect_types<V> {
    using types = type_list<
        ::bedrock::protocol::MovementEffectType,
        ::bedrock::protocol::v662::MobEffectPacket,
        ::bedrock::protocol::MobEffectPacket_nested::Event>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 898)
struct effect_types<V> {
    using types = type_list<
        ::bedrock::protocol::MovementEffectType,
        ::bedrock::protocol::v748::MobEffectPacket,
        ::bedrock::protocol::MobEffectPacket_nested::Event,
        ::bedrock::protocol::MovementEffectPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V <= 2259)
struct effect_types<V> {
    using types = type_list<
        ::bedrock::protocol::MovementEffectType,
        ::bedrock::protocol::MobEffectPacket,
        ::bedrock::protocol::MobEffectPacket_nested::Event,
        ::bedrock::protocol::MovementEffectPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
