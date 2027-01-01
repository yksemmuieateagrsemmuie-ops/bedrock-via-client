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

namespace v465 {

struct UpdateSubChunkNetworkBlockInfo {
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId message{};

    friend bool operator==(const UpdateSubChunkNetworkBlockInfo &, const UpdateSubChunkNetworkBlockInfo &) = default;
};

}  // namespace v465

struct UpdateSubChunkNetworkBlockInfo {
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId message{};

    friend bool operator==(const UpdateSubChunkNetworkBlockInfo &, const UpdateSubChunkNetworkBlockInfo &) = default;
};

namespace detail {

template <int V>
struct UpdateSubChunkNetworkBlockInfo_;

template <int V> requires (V >= 465 && V < 944)
struct UpdateSubChunkNetworkBlockInfo_<V> { using type = ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateSubChunkNetworkBlockInfo_<V> { using type = ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo; };

}  // namespace detail

template <int V> using UpdateSubChunkNetworkBlockInfo_ = typename detail::UpdateSubChunkNetworkBlockInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo>{"UpdateSubChunkNetworkBlockInfo"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo>{{
    "pos",
    "runtime_id",
    "update_flags",
    "entity_unique_id",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo> {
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
            return value.entity_unique_id;
        }
        else {
            return value.message;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo>{"UpdateSubChunkNetworkBlockInfo"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo>{{
    "pos",
    "runtime_id",
    "update_flags",
    "entity_unique_id",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo> {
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
            return value.entity_unique_id;
        }
        else {
            return value.message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, Errc>;
};

template <int V> requires (V >= 465 && V < 944)
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, V> : Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465> {};

template <>
struct Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, V> : Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944> {};

}  // namespace bedrock::protocol
