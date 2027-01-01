#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/graphics/GraphicsOverrideParameterPacket.h>
#include <bedrock/protocol/detail/graphics/GraphicsOverrideParameterType.h>

namespace bedrock::protocol {

template <int V>
struct graphics_types;

template <int V> requires (V >= 407 && V < 859)
struct graphics_types<V> {
    using types = type_list<
        ::bedrock::protocol::GraphicsOverrideParameterType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 924)
struct graphics_types<V> {
    using types = type_list<
        ::bedrock::protocol::GraphicsOverrideParameterType,
        ::bedrock::protocol::v859::GraphicsOverrideParameterPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 1001)
struct graphics_types<V> {
    using types = type_list<
        ::bedrock::protocol::GraphicsOverrideParameterType,
        ::bedrock::protocol::v924::GraphicsOverrideParameterPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V <= 2259)
struct graphics_types<V> {
    using types = type_list<
        ::bedrock::protocol::GraphicsOverrideParameterType,
        ::bedrock::protocol::GraphicsOverrideParameterPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
