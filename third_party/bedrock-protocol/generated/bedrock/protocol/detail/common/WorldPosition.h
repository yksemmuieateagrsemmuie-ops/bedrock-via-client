#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct WorldPosition {
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::DimensionType dimension_type{};

    friend bool operator==(const WorldPosition &, const WorldPosition &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct WorldPosition_ { using type = ::bedrock::protocol::WorldPosition; };

}  // namespace detail

template <int V> using WorldPosition_ = typename detail::WorldPosition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::WorldPosition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::WorldPosition>{"WorldPosition"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::WorldPosition>{{
    "pos",
    "dimension_type",
}};

template <>
struct field_accessor<::bedrock::protocol::WorldPosition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.dimension_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::WorldPosition, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::WorldPosition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WorldPosition, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::WorldPosition, V> : Serializer<::bedrock::protocol::WorldPosition, 407> {};

}  // namespace bedrock::protocol
