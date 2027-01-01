#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/ui/ServerWaypoint/Payload.h>

namespace bedrock::protocol {

namespace v407 {

struct ServerWaypoint {
    using Payload = ::bedrock::protocol::v407::ServerWaypoint_nested::Payload;

    friend bool operator==(const ServerWaypoint &, const ServerWaypoint &) = default;
};

}  // namespace v407

struct ServerWaypoint {
    using Payload = ::bedrock::protocol::ServerWaypoint_nested::Payload;

    friend bool operator==(const ServerWaypoint &, const ServerWaypoint &) = default;
};

namespace detail {

template <int V>
struct ServerWaypoint_;

template <int V> requires (V >= 407 && V < 975)
struct ServerWaypoint_<V> { using type = ::bedrock::protocol::v407::ServerWaypoint; };

template <int V> requires (V >= 975 && V <= 2259)
struct ServerWaypoint_<V> { using type = ::bedrock::protocol::ServerWaypoint; };

}  // namespace detail

template <int V> using ServerWaypoint_ = typename detail::ServerWaypoint_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ServerWaypoint> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ServerWaypoint>{"ServerWaypoint"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v407::ServerWaypoint>{{
}};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerWaypoint> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerWaypoint>{"ServerWaypoint"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ServerWaypoint>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
