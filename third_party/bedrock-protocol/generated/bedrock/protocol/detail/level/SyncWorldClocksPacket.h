#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/AddTimeMarkerData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/InitializeRegistryData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/RemoveTimeMarkerData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/SyncStateData.h>

namespace bedrock::protocol {

struct SyncWorldClocksPacket {
    using SyncStateData = ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData;
    using InitializeRegistryData = ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData;
    using AddTimeMarkerData = ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData;
    using RemoveTimeMarkerData = ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData;

    static constexpr int Id = 344;
    std::variant<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData> data{};

    friend bool operator==(const SyncWorldClocksPacket &, const SyncWorldClocksPacket &) = default;
};

namespace detail {

template <int V>
struct SyncWorldClocksPacket_;

template <int V> requires (V >= 944 && V <= 2259)
struct SyncWorldClocksPacket_<V> { using type = ::bedrock::protocol::SyncWorldClocksPacket; };

}  // namespace detail

template <int V> using SyncWorldClocksPacket_ = typename detail::SyncWorldClocksPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncWorldClocksPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncWorldClocksPacket>{"SyncWorldClocksPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SyncWorldClocksPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncWorldClocksPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket, V> : Serializer<::bedrock::protocol::SyncWorldClocksPacket, 944> {};

}  // namespace bedrock::protocol
