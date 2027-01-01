#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/pack/ContentIdentity.h>
#include <bedrock/protocol/detail/pack/PackIdVersion.h>
#include <bedrock/protocol/detail/pack/PackInfoData.h>
#include <bedrock/protocol/detail/pack/PackInstanceId.h>
#include <bedrock/protocol/detail/pack/PackType.h>
#include <bedrock/protocol/detail/pack/PackUrl.h>
#include <bedrock/protocol/detail/pack/ResourcePackChunkDataPacket.h>
#include <bedrock/protocol/detail/pack/ResourcePackChunkRequestPacket.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/Cancel.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/Downloading.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/DownloadingFinished.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/ResourcePackStackFinished.h>
#include <bedrock/protocol/detail/pack/ResourcePackDataInfoPacket.h>
#include <bedrock/protocol/detail/pack/ResourcePackResponse.h>
#include <bedrock/protocol/detail/pack/ResourcePackStackPacket.h>
#include <bedrock/protocol/detail/pack/ResourcePacksInfoPacket.h>
#include <bedrock/protocol/detail/pack/ResourcePacksReadyForValidationPacket.h>
#include <bedrock/protocol/detail/pack/SemVersion.h>
#include <bedrock/protocol/detail/pack/ServerboundPackSettingChangePacket.h>

namespace bedrock::protocol {

template <int V>
struct pack_types;

template <int V> requires (V >= 407 && V < 419)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v407::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v407::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v407::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 422)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v407::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v407::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v419::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 422 && V < 448)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v422::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v422::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v419::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 618)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v422::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v448::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v419::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 662)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v422::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v618::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v419::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 662 && V < 671)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v422::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v662::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v419::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 712)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v422::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v662::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 729)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v712::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v712::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 748)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v712::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v407::PackUrl,
        ::bedrock::protocol::v729::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 766)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::v407::PackIdVersion,
        ::bedrock::protocol::v748::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v748::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 766 && V < 818)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::v766::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 844)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 844 && V < 898)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::v844::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v671::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 944)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::v844::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v898::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::v407::ResourcePackClientResponsePacket,
        ::bedrock::protocol::v844::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v898::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::v407::ResourcePackChunkRequestPacket,
        ::bedrock::protocol::ResourcePacksReadyForValidationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished,
        ::bedrock::protocol::v844::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v898::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::ResourcePackChunkRequestPacket,
        ::bedrock::protocol::ResourcePacksReadyForValidationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2259)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished,
        ::bedrock::protocol::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::v898::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::ResourcePackChunkRequestPacket,
        ::bedrock::protocol::ResourcePacksReadyForValidationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct pack_types<V> {
    using types = type_list<
        ::bedrock::protocol::SemVersion,
        ::bedrock::protocol::ContentIdentity,
        ::bedrock::protocol::PackIdVersion,
        ::bedrock::protocol::PackInfoData,
        ::bedrock::protocol::ResourcePackResponse,
        ::bedrock::protocol::ResourcePacksInfoPacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished,
        ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished,
        ::bedrock::protocol::ServerboundPackSettingChangePacket,
        ::bedrock::protocol::PackInstanceId,
        ::bedrock::protocol::ResourcePackStackPacket,
        ::bedrock::protocol::PackType,
        ::bedrock::protocol::ResourcePackDataInfoPacket,
        ::bedrock::protocol::ResourcePackChunkDataPacket,
        ::bedrock::protocol::ResourcePackChunkRequestPacket,
        ::bedrock::protocol::ResourcePacksReadyForValidationPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
