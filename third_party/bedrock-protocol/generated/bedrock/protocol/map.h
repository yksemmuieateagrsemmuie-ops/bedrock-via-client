#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/map/ClientboundMapItemDataPacket.h>
#include <bedrock/protocol/detail/map/ClientboundMapItemDataPacket/Type.h>
#include <bedrock/protocol/detail/map/CreatePhotoPacket.h>
#include <bedrock/protocol/detail/map/MapCreateLockedCopyPacket.h>
#include <bedrock/protocol/detail/map/MapDecoration.h>
#include <bedrock/protocol/detail/map/MapDecoration/Type.h>
#include <bedrock/protocol/detail/map/MapInfoRequestPacket.h>
#include <bedrock/protocol/detail/map/MapInfoRequestPacket/ClientPixelsProxy.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor/Type.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor/UniqueId.h>
#include <bedrock/protocol/detail/map/PhotoTransferPacket.h>
#include <bedrock/protocol/detail/map/PhotoType.h>
#include <bedrock/protocol/detail/map/PlayerVideoCapturePacket.h>
#include <bedrock/protocol/detail/map/PlayerVideoCapturePacket/StartVideoCapture.h>
#include <bedrock/protocol/detail/map/PlayerVideoCapturePacket/StopVideoCapture.h>

namespace bedrock::protocol {

template <int V>
struct map_types;

template <int V> requires (V >= 407 && V < 465)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v407::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::v407::MapInfoRequestPacket,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::v407::PhotoTransferPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 544)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v407::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::v407::MapInfoRequestPacket,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 786)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v544::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::MapInfoRequestPacket,
        ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 786 && V < 898)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v544::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::MapInfoRequestPacket,
        ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket,
        ::bedrock::protocol::v786::PlayerVideoCapturePacket,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 944)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v544::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::MapInfoRequestPacket,
        ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket,
        ::bedrock::protocol::PlayerVideoCapturePacket,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::v944::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::v944::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::MapInfoRequestPacket,
        ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket,
        ::bedrock::protocol::PlayerVideoCapturePacket,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V <= 2259)
struct map_types<V> {
    using types = type_list<
        ::bedrock::protocol::MapItemTrackedActor,
        ::bedrock::protocol::MapItemTrackedActor_nested::Type,
        ::bedrock::protocol::MapItemTrackedActor_nested::UniqueId,
        ::bedrock::protocol::MapDecoration,
        ::bedrock::protocol::MapDecoration_nested::Type,
        ::bedrock::protocol::ClientboundMapItemDataPacket,
        ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type,
        ::bedrock::protocol::MapInfoRequestPacket,
        ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy,
        ::bedrock::protocol::MapCreateLockedCopyPacket,
        ::bedrock::protocol::CreatePhotoPacket,
        ::bedrock::protocol::PhotoType,
        ::bedrock::protocol::PhotoTransferPacket,
        ::bedrock::protocol::PlayerVideoCapturePacket,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture,
        ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
