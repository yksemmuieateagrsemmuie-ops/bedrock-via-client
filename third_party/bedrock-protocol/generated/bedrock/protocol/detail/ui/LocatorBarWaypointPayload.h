#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/ServerWaypoint/Payload.h>
#include <bedrock/protocol/detail/ui/ServerWaypointGroup/Action.h>
#include <bedrock/protocol/detail/ui/WaypointGroup/WaypointHandle.h>

namespace bedrock::protocol {

namespace v407 {

struct LocatorBarWaypointPayload {
    ::bedrock::protocol::WaypointGroup_nested::WaypointHandle handle{};
    ::bedrock::protocol::v407::ServerWaypoint_nested::Payload payload{};
    ::bedrock::protocol::ServerWaypointGroup_nested::Action action{};

    friend bool operator==(const LocatorBarWaypointPayload &, const LocatorBarWaypointPayload &) = default;
};

}  // namespace v407

struct LocatorBarWaypointPayload {
    ::bedrock::protocol::WaypointGroup_nested::WaypointHandle handle{};
    ::bedrock::protocol::ServerWaypoint_nested::Payload payload{};
    ::bedrock::protocol::ServerWaypointGroup_nested::Action action{};

    friend bool operator==(const LocatorBarWaypointPayload &, const LocatorBarWaypointPayload &) = default;
};

namespace detail {

template <int V>
struct LocatorBarWaypointPayload_;

template <int V> requires (V >= 407 && V < 975)
struct LocatorBarWaypointPayload_<V> { using type = ::bedrock::protocol::v407::LocatorBarWaypointPayload; };

template <int V> requires (V >= 975 && V <= 2259)
struct LocatorBarWaypointPayload_<V> { using type = ::bedrock::protocol::LocatorBarWaypointPayload; };

}  // namespace detail

template <int V> using LocatorBarWaypointPayload_ = typename detail::LocatorBarWaypointPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LocatorBarWaypointPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LocatorBarWaypointPayload>{"LocatorBarWaypointPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::LocatorBarWaypointPayload>{{
    "handle",
    "payload",
    "action",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LocatorBarWaypointPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.handle;
        }
        else if constexpr (I == 1) {
            return value.payload;
        }
        else {
            return value.action;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LocatorBarWaypointPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LocatorBarWaypointPayload>{"LocatorBarWaypointPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LocatorBarWaypointPayload>{{
    "handle",
    "payload",
    "action",
}};

template <>
struct field_accessor<::bedrock::protocol::LocatorBarWaypointPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.handle;
        }
        else if constexpr (I == 1) {
            return value.payload;
        }
        else {
            return value.action;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LocatorBarWaypointPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LocatorBarWaypointPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, V> : Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LocatorBarWaypointPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LocatorBarWaypointPayload, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::LocatorBarWaypointPayload, V> : Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975> {};

}  // namespace bedrock::protocol
