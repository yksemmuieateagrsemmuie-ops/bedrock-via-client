#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/voxelshape/RegistryHandle.h>
#include <bedrock/protocol/detail/voxelshape/SerializableCells.h>
#include <bedrock/protocol/detail/voxelshape/SerializableVoxelShape.h>
#include <bedrock/protocol/detail/voxelshape/VoxelShapesPacket.h>

namespace bedrock::protocol {

template <int V>
struct voxelshape_types;

template <int V> requires (V >= 407 && V < 924)
struct voxelshape_types<V> {
    using types = type_list<
        ::bedrock::protocol::SerializableCells,
        ::bedrock::protocol::SerializableVoxelShape>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 944)
struct voxelshape_types<V> {
    using types = type_list<
        ::bedrock::protocol::SerializableCells,
        ::bedrock::protocol::SerializableVoxelShape,
        ::bedrock::protocol::v924::VoxelShapesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V <= 2259)
struct voxelshape_types<V> {
    using types = type_list<
        ::bedrock::protocol::SerializableCells,
        ::bedrock::protocol::SerializableVoxelShape,
        ::bedrock::protocol::VoxelShapesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
