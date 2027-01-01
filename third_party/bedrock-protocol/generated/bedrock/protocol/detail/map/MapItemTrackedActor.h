#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/map/MapItemTrackedActor/Type.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor/UniqueId.h>

namespace bedrock::protocol {

namespace v407 {

struct MapItemTrackedActor {
    using Type = ::bedrock::protocol::MapItemTrackedActor_nested::Type;
    using UniqueId = ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId;

    friend bool operator==(const MapItemTrackedActor &, const MapItemTrackedActor &) = default;
};

}  // namespace v407

namespace v944 {

struct MapItemTrackedActor {
    using Type = ::bedrock::protocol::MapItemTrackedActor_nested::Type;
    using UniqueId = ::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId;

    friend bool operator==(const MapItemTrackedActor &, const MapItemTrackedActor &) = default;
};

}  // namespace v944

struct MapItemTrackedActor {
    using Type = ::bedrock::protocol::MapItemTrackedActor_nested::Type;
    using UniqueId = ::bedrock::protocol::MapItemTrackedActor_nested::UniqueId;

    friend bool operator==(const MapItemTrackedActor &, const MapItemTrackedActor &) = default;
};

namespace detail {

template <int V>
struct MapItemTrackedActor_;

template <int V> requires (V >= 407 && V < 944)
struct MapItemTrackedActor_<V> { using type = ::bedrock::protocol::v407::MapItemTrackedActor; };

template <int V> requires (V >= 944 && V < 2168)
struct MapItemTrackedActor_<V> { using type = ::bedrock::protocol::v944::MapItemTrackedActor; };

template <int V> requires (V >= 2168 && V <= 2259)
struct MapItemTrackedActor_<V> { using type = ::bedrock::protocol::MapItemTrackedActor; };

}  // namespace detail

template <int V> using MapItemTrackedActor_ = typename detail::MapItemTrackedActor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MapItemTrackedActor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MapItemTrackedActor>{"MapItemTrackedActor"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v407::MapItemTrackedActor>{{
}};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::MapItemTrackedActor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::MapItemTrackedActor>{"MapItemTrackedActor"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v944::MapItemTrackedActor>{{
}};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapItemTrackedActor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapItemTrackedActor>{"MapItemTrackedActor"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::MapItemTrackedActor>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
