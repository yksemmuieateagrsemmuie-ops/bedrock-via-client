#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/block/ActorBlockSyncMessage/MessageId.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateBlockSyncedPacket {
    static constexpr int Id = 110;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    std::uint32_t layer{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId message{};

    friend bool operator==(const UpdateBlockSyncedPacket &, const UpdateBlockSyncedPacket &) = default;
};

}  // namespace v407

struct UpdateBlockSyncedPacket {
    static constexpr int Id = 110;
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    std::uint32_t layer{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId message{};

    friend bool operator==(const UpdateBlockSyncedPacket &, const UpdateBlockSyncedPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateBlockSyncedPacket_;

template <int V> requires (V >= 407 && V < 944)
struct UpdateBlockSyncedPacket_<V> { using type = ::bedrock::protocol::v407::UpdateBlockSyncedPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateBlockSyncedPacket_<V> { using type = ::bedrock::protocol::UpdateBlockSyncedPacket; };

}  // namespace detail

template <int V> using UpdateBlockSyncedPacket_ = typename detail::UpdateBlockSyncedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateBlockSyncedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateBlockSyncedPacket>{"UpdateBlockSyncedPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::UpdateBlockSyncedPacket>{{
    "pos",
    "runtime_id",
    "update_flags",
    "layer",
    "entity_unique_id",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateBlockSyncedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.update_flags;
        }
        else if constexpr (I == 3) {
            return value.layer;
        }
        else if constexpr (I == 4) {
            return value.entity_unique_id;
        }
        else {
            return value.message;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateBlockSyncedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateBlockSyncedPacket>{"UpdateBlockSyncedPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::UpdateBlockSyncedPacket>{{
    "pos",
    "runtime_id",
    "update_flags",
    "layer",
    "entity_unique_id",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateBlockSyncedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.update_flags;
        }
        else if constexpr (I == 3) {
            return value.layer;
        }
        else if constexpr (I == 4) {
            return value.entity_unique_id;
        }
        else {
            return value.message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateBlockSyncedPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockSyncedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockSyncedPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::UpdateBlockSyncedPacket, V> : Serializer<::bedrock::protocol::v407::UpdateBlockSyncedPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::UpdateBlockSyncedPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateBlockSyncedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateBlockSyncedPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateBlockSyncedPacket, V> : Serializer<::bedrock::protocol::UpdateBlockSyncedPacket, 944> {};

}  // namespace bedrock::protocol
