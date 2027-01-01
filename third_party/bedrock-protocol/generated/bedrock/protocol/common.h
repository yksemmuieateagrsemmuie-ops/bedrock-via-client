#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/common/Color255RGBA.h>
#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/common/EasingType.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/common/WorldPosition.h>

namespace bedrock::protocol {

template <int V> requires (V >= 407 && V <= 2259)
struct common_types {
    using types = type_list<
        ::bedrock::protocol::Vec2,
        ::bedrock::protocol::Vec3,
        ::bedrock::protocol::BlockPos,
        ::bedrock::protocol::Color,
        ::bedrock::protocol::EasingType,
        ::bedrock::protocol::Color255RGBA,
        ::bedrock::protocol::WorldPosition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
