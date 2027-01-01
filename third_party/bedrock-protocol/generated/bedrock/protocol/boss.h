#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/boss/BossBarColor.h>
#include <bedrock/protocol/detail/boss/BossBarOverlay.h>
#include <bedrock/protocol/detail/boss/BossEventPacket.h>
#include <bedrock/protocol/detail/boss/BossEventUpdateType.h>

namespace bedrock::protocol {

template <int V>
struct boss_types;

template <int V> requires (V >= 407 && V < 776)
struct boss_types<V> {
    using types = type_list<
        ::bedrock::protocol::BossEventUpdateType,
        ::bedrock::protocol::BossBarColor,
        ::bedrock::protocol::BossBarOverlay,
        ::bedrock::protocol::v407::BossEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 1001)
struct boss_types<V> {
    using types = type_list<
        ::bedrock::protocol::BossEventUpdateType,
        ::bedrock::protocol::BossBarColor,
        ::bedrock::protocol::BossBarOverlay,
        ::bedrock::protocol::v776::BossEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2193)
struct boss_types<V> {
    using types = type_list<
        ::bedrock::protocol::BossEventUpdateType,
        ::bedrock::protocol::BossBarColor,
        ::bedrock::protocol::BossBarOverlay,
        ::bedrock::protocol::v1001::BossEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V <= 2259)
struct boss_types<V> {
    using types = type_list<
        ::bedrock::protocol::BossEventUpdateType,
        ::bedrock::protocol::BossBarColor,
        ::bedrock::protocol::BossBarOverlay,
        ::bedrock::protocol::BossEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
