#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/script/ArrowDataPayload.h>
#include <bedrock/protocol/detail/script/BoxDataPayload.h>
#include <bedrock/protocol/detail/script/ConeDataPayload.h>
#include <bedrock/protocol/detail/script/CylinderDataPayload.h>
#include <bedrock/protocol/detail/script/DebugDrawerPacket.h>
#include <bedrock/protocol/detail/script/EllipsoidDataPayload.h>
#include <bedrock/protocol/detail/script/LineDataPayload.h>
#include <bedrock/protocol/detail/script/PacketShapeData.h>
#include <bedrock/protocol/detail/script/PrimitiveShapeDataPayload.h>
#include <bedrock/protocol/detail/script/PrimitiveShapesPacket.h>
#include <bedrock/protocol/detail/script/PyramidDataPayload.h>
#include <bedrock/protocol/detail/script/ScriptCustomEventPacket.h>
#include <bedrock/protocol/detail/script/ScriptMessagePacket.h>
#include <bedrock/protocol/detail/script/ScriptPrimitiveShapeType.h>
#include <bedrock/protocol/detail/script/ServerScriptDebugDrawerPacket.h>
#include <bedrock/protocol/detail/script/SphereDataPayload.h>
#include <bedrock/protocol/detail/script/TextDataPayload.h>

namespace bedrock::protocol {

template <int V>
struct script_types;

template <int V> requires (V >= 407 && V < 486)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::ScriptCustomEventPacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v407::PacketShapeData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 594)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::ScriptCustomEventPacket,
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v407::PacketShapeData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 594 && V < 818)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v407::PacketShapeData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 859)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v407::PacketShapeData,
        ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 898)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v859::PrimitiveShapeDataPayload,
        ::bedrock::protocol::v859::DebugDrawerPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 924)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v898::PrimitiveShapeDataPayload,
        ::bedrock::protocol::v898::DebugDrawerPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 975)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v407::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v924::PrimitiveShapeDataPayload,
        ::bedrock::protocol::v924::DebugDrawerPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v975::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::v975::PrimitiveShapeDataPayload,
        ::bedrock::protocol::v975::PrimitiveShapesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2193)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::v975::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::CylinderDataPayload,
        ::bedrock::protocol::PyramidDataPayload,
        ::bedrock::protocol::EllipsoidDataPayload,
        ::bedrock::protocol::ConeDataPayload,
        ::bedrock::protocol::v1001::PrimitiveShapeDataPayload,
        ::bedrock::protocol::v1001::PrimitiveShapesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V <= 2259)
struct script_types<V> {
    using types = type_list<
        ::bedrock::protocol::ScriptMessagePacket,
        ::bedrock::protocol::ScriptPrimitiveShapeType,
        ::bedrock::protocol::ArrowDataPayload,
        ::bedrock::protocol::TextDataPayload,
        ::bedrock::protocol::BoxDataPayload,
        ::bedrock::protocol::LineDataPayload,
        ::bedrock::protocol::SphereDataPayload,
        ::bedrock::protocol::CylinderDataPayload,
        ::bedrock::protocol::PyramidDataPayload,
        ::bedrock::protocol::EllipsoidDataPayload,
        ::bedrock::protocol::ConeDataPayload,
        ::bedrock::protocol::PrimitiveShapeDataPayload,
        ::bedrock::protocol::PrimitiveShapesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
