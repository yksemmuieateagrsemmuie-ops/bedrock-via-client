#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/ui/ClientboundCloseFormPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundDataDrivenUICloseAllScreensPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundDataDrivenUICloseScreenPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundDataDrivenUIReloadPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundDataDrivenUIShowScreenPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundTextureShiftPacket.h>
#include <bedrock/protocol/detail/ui/ClientboundTextureShiftPacket/Action.h>
#include <bedrock/protocol/detail/ui/DataDrivenScreenClosedReason.h>
#include <bedrock/protocol/detail/ui/HudElement.h>
#include <bedrock/protocol/detail/ui/HudVisibility.h>
#include <bedrock/protocol/detail/ui/LocatorBarPacket.h>
#include <bedrock/protocol/detail/ui/LocatorBarWaypointPayload.h>
#include <bedrock/protocol/detail/ui/ModalFormCancelReason.h>
#include <bedrock/protocol/detail/ui/ModalFormRequestPacket.h>
#include <bedrock/protocol/detail/ui/ModalFormResponsePacket.h>
#include <bedrock/protocol/detail/ui/OnScreenTextureAnimationPacket.h>
#include <bedrock/protocol/detail/ui/ServerSettingsRequestPacket.h>
#include <bedrock/protocol/detail/ui/ServerSettingsResponsePacket.h>
#include <bedrock/protocol/detail/ui/ServerWaypoint.h>
#include <bedrock/protocol/detail/ui/ServerWaypoint/Payload.h>
#include <bedrock/protocol/detail/ui/ServerWaypointGroup.h>
#include <bedrock/protocol/detail/ui/ServerWaypointGroup/Action.h>
#include <bedrock/protocol/detail/ui/ServerboundDataDrivenScreenClosedPacket.h>
#include <bedrock/protocol/detail/ui/ServerboundLoadingScreenPacket.h>
#include <bedrock/protocol/detail/ui/ServerboundLoadingScreenPacketType.h>
#include <bedrock/protocol/detail/ui/SetHudPacket.h>
#include <bedrock/protocol/detail/ui/WaypointGroup.h>
#include <bedrock/protocol/detail/ui/WaypointGroup/WaypointHandle.h>

namespace bedrock::protocol {

template <int V>
struct ui_types;

template <int V> requires (V >= 407 && V < 544)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::v407::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 649)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 686)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 686 && V < 712)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ClientboundCloseFormPacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 924)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::ServerboundLoadingScreenPacket,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ClientboundCloseFormPacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 944)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket,
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::ServerboundLoadingScreenPacket,
        ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ClientboundCloseFormPacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket,
        ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket,
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::ServerboundLoadingScreenPacket,
        ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket,
        ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::v407::ServerWaypoint,
        ::bedrock::protocol::v407::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::v407::LocatorBarWaypointPayload,
        ::bedrock::protocol::v944::LocatorBarPacket,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ClientboundCloseFormPacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V <= 2259)
struct ui_types<V> {
    using types = type_list<
        ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket,
        ::bedrock::protocol::HudElement,
        ::bedrock::protocol::HudVisibility,
        ::bedrock::protocol::SetHudPacket,
        ::bedrock::protocol::ServerboundLoadingScreenPacketType,
        ::bedrock::protocol::ServerboundLoadingScreenPacket,
        ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket,
        ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket,
        ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action,
        ::bedrock::protocol::WaypointGroup,
        ::bedrock::protocol::WaypointGroup_nested::WaypointHandle,
        ::bedrock::protocol::ServerWaypoint,
        ::bedrock::protocol::ServerWaypoint_nested::Payload,
        ::bedrock::protocol::ServerWaypointGroup,
        ::bedrock::protocol::ServerWaypointGroup_nested::Action,
        ::bedrock::protocol::LocatorBarWaypointPayload,
        ::bedrock::protocol::LocatorBarPacket,
        ::bedrock::protocol::DataDrivenScreenClosedReason,
        ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket,
        ::bedrock::protocol::ModalFormRequestPacket,
        ::bedrock::protocol::ServerSettingsRequestPacket,
        ::bedrock::protocol::ServerSettingsResponsePacket,
        ::bedrock::protocol::ClientboundCloseFormPacket,
        ::bedrock::protocol::ModalFormCancelReason,
        ::bedrock::protocol::ModalFormResponsePacket,
        ::bedrock::protocol::OnScreenTextureAnimationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
