#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket.h>
#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/DebugMarkerData.h>
#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/PayloadType.h>
#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/Type.h>
#include <bedrock/protocol/detail/diagnostics/DebugInfoPacket.h>
#include <bedrock/protocol/detail/diagnostics/EntityDiagnosticTimingInfo.h>
#include <bedrock/protocol/detail/diagnostics/MemoryCategory.h>
#include <bedrock/protocol/detail/diagnostics/MemoryCategoryCounter.h>
#include <bedrock/protocol/detail/diagnostics/ScopeDataSummary.h>
#include <bedrock/protocol/detail/diagnostics/ServerboundDiagnosticsPacket.h>
#include <bedrock/protocol/detail/diagnostics/SystemCategory.h>
#include <bedrock/protocol/detail/diagnostics/SystemDiagnosticTimingInfo.h>

namespace bedrock::protocol {

template <int V>
struct diagnostics_types;

template <int V> requires (V >= 407 && V < 428)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::DebugInfoPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 712)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::v428::ClientboundDebugRendererPacket,
        ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 898)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v712::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::v428::ClientboundDebugRendererPacket,
        ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 924)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v712::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 975)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::MemoryCategoryCounter,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v924::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::MemoryCategoryCounter,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v975::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::MemoryCategoryCounter,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::MemoryCategoryCounter,
        ::bedrock::protocol::v407::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::SystemCategory,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V <= 2259)
struct diagnostics_types<V> {
    using types = type_list<
        ::bedrock::protocol::MemoryCategory,
        ::bedrock::protocol::MemoryCategoryCounter,
        ::bedrock::protocol::EntityDiagnosticTimingInfo,
        ::bedrock::protocol::SystemDiagnosticTimingInfo,
        ::bedrock::protocol::SystemCategory,
        ::bedrock::protocol::ScopeDataSummary,
        ::bedrock::protocol::ServerboundDiagnosticsPacket,
        ::bedrock::protocol::DebugInfoPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData,
        ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
