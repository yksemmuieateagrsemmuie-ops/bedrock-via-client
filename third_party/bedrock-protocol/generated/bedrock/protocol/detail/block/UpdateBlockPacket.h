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

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateBlockPacket {
    static constexpr int Id = 21;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    std::uint32_t layer{};

    friend bool operator==(const UpdateBlockPacket &, const UpdateBlockPacket &) = default;
};

}  // namespace v407

struct UpdateBlockPacket {
    static constexpr int Id = 21;
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::BlockRuntimeId runtime_id{};
    std::uint8_t update_flags{};
    std::uint32_t layer{};

    friend bool operator==(const UpdateBlockPacket &, const UpdateBlockPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateBlockPacket_;

template <int V> requires (V >= 407 && V < 944)
struct UpdateBlockPacket_<V> { using type = ::bedrock::protocol::v407::UpdateBlockPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateBlockPacket_<V> { using type = ::bedrock::protocol::UpdateBlockPacket; };

}  // namespace detail

template <int V> using UpdateBlockPacket_ = typename detail::UpdateBlockPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateBlockPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateBlockPacket>{"UpdateBlockPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::UpdateBlockPacket>{{
    "pos",
    "runtime_id",
    "update_flags",
    "layer",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateBlockPacket> {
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
        else {
            return value.layer;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateBlockPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateBlockPacket>{"UpdateBlockPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::UpdateBlockPacket>{{
    "pos",
    "runtime_id",
    "update_flags",
    "layer",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateBlockPacket> {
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
        else {
            return value.layer;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateBlockPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::UpdateBlockPacket, V> : Serializer<::bedrock::protocol::v407::UpdateBlockPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::UpdateBlockPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateBlockPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateBlockPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateBlockPacket, V> : Serializer<::bedrock::protocol::UpdateBlockPacket, 944> {};

}  // namespace bedrock::protocol
