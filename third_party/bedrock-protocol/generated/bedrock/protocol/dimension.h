#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/dimension/ChangeDimensionPacket.h>
#include <bedrock/protocol/detail/dimension/DimensionDataPacket.h>
#include <bedrock/protocol/detail/dimension/DimensionDataPacket/DimensionDefinition.h>

namespace bedrock::protocol {

template <int V>
struct dimension_types;

template <int V> requires (V >= 407 && V < 503)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 712)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v503::DimensionDataPacket,
        ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::v407::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 975)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v503::DimensionDataPacket,
        ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 2168)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v975::DimensionDataPacket,
        ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v2168::DimensionDataPacket,
        ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::v2193::DimensionDataPacket,
        ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct dimension_types<V> {
    using types = type_list<
        ::bedrock::protocol::DimensionDataPacket,
        ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition,
        ::bedrock::protocol::ChangeDimensionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
