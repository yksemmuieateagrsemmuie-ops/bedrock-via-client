#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/WorldClockData.h>

namespace bedrock::protocol {

namespace SyncWorldClocksPacket_nested {

struct InitializeRegistryData {
    std::vector<::bedrock::protocol::WorldClockData> clock_data{};

    friend bool operator==(const InitializeRegistryData &, const InitializeRegistryData &) = default;
};

}  // namespace SyncWorldClocksPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData>{"SyncWorldClocksPacket::InitializeRegistryData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData>{{
    "clock_data",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.clock_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, V> : Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944> {};

}  // namespace bedrock::protocol
