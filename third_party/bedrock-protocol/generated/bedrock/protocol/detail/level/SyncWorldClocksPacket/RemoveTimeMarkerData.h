#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace SyncWorldClocksPacket_nested {

struct RemoveTimeMarkerData {
    std::uint64_t clock_id{};
    std::vector<std::uint64_t> time_marker_ids{};

    friend bool operator==(const RemoveTimeMarkerData &, const RemoveTimeMarkerData &) = default;
};

}  // namespace SyncWorldClocksPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData>{"SyncWorldClocksPacket::RemoveTimeMarkerData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData>{{
    "clock_id",
    "time_marker_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.clock_id;
        }
        else {
            return value.time_marker_ids;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, V> : Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944> {};

}  // namespace bedrock::protocol
