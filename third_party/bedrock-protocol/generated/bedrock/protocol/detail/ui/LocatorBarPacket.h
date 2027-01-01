#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/LocatorBarWaypointPayload.h>

namespace bedrock::protocol {

namespace v944 {

struct LocatorBarPacket {
    static constexpr int Id = 341;
    std::vector<::bedrock::protocol::v407::LocatorBarWaypointPayload> waypoints{};

    friend bool operator==(const LocatorBarPacket &, const LocatorBarPacket &) = default;
};

}  // namespace v944

struct LocatorBarPacket {
    static constexpr int Id = 341;
    std::vector<::bedrock::protocol::LocatorBarWaypointPayload> waypoints{};

    friend bool operator==(const LocatorBarPacket &, const LocatorBarPacket &) = default;
};

namespace detail {

template <int V>
struct LocatorBarPacket_;

template <int V> requires (V >= 944 && V < 975)
struct LocatorBarPacket_<V> { using type = ::bedrock::protocol::v944::LocatorBarPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct LocatorBarPacket_<V> { using type = ::bedrock::protocol::LocatorBarPacket; };

}  // namespace detail

template <int V> using LocatorBarPacket_ = typename detail::LocatorBarPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::LocatorBarPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::LocatorBarPacket>{"LocatorBarPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v944::LocatorBarPacket>{{
    "waypoints",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::LocatorBarPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.waypoints;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LocatorBarPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LocatorBarPacket>{"LocatorBarPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LocatorBarPacket>{{
    "waypoints",
}};

template <>
struct field_accessor<::bedrock::protocol::LocatorBarPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.waypoints;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v944::LocatorBarPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::LocatorBarPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::LocatorBarPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v944::LocatorBarPacket, V> : Serializer<::bedrock::protocol::v944::LocatorBarPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::LocatorBarPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LocatorBarPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LocatorBarPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::LocatorBarPacket, V> : Serializer<::bedrock::protocol::LocatorBarPacket, 975> {};

}  // namespace bedrock::protocol
