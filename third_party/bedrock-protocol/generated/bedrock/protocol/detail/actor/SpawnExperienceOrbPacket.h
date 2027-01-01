#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct SpawnExperienceOrbPacket {
    static constexpr int Id = 66;
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t xp_value{};

    friend bool operator==(const SpawnExperienceOrbPacket &, const SpawnExperienceOrbPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SpawnExperienceOrbPacket_ { using type = ::bedrock::protocol::SpawnExperienceOrbPacket; };

}  // namespace detail

template <int V> using SpawnExperienceOrbPacket_ = typename detail::SpawnExperienceOrbPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SpawnExperienceOrbPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SpawnExperienceOrbPacket>{"SpawnExperienceOrbPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SpawnExperienceOrbPacket>{{
    "pos",
    "xp_value",
}};

template <>
struct field_accessor<::bedrock::protocol::SpawnExperienceOrbPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.xp_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SpawnExperienceOrbPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnExperienceOrbPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnExperienceOrbPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SpawnExperienceOrbPacket, V> : Serializer<::bedrock::protocol::SpawnExperienceOrbPacket, 407> {};

}  // namespace bedrock::protocol
