#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct MoveActorAbsoluteData {
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::uint8_t header{};
    ::bedrock::protocol::Vec3 pos{};
    std::int8_t rot_x{};
    std::int8_t rot_y{};
    std::int8_t rot_y_head{};

    friend bool operator==(const MoveActorAbsoluteData &, const MoveActorAbsoluteData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MoveActorAbsoluteData_ { using type = ::bedrock::protocol::MoveActorAbsoluteData; };

}  // namespace detail

template <int V> using MoveActorAbsoluteData_ = typename detail::MoveActorAbsoluteData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MoveActorAbsoluteData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MoveActorAbsoluteData>{"MoveActorAbsoluteData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::MoveActorAbsoluteData>{{
    "runtime_id",
    "header",
    "pos",
    "rot_x",
    "rot_y",
    "rot_y_head",
}};

template <>
struct field_accessor<::bedrock::protocol::MoveActorAbsoluteData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.header;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.rot_x;
        }
        else if constexpr (I == 4) {
            return value.rot_y;
        }
        else {
            return value.rot_y_head;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorAbsoluteData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorAbsoluteData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MoveActorAbsoluteData, V> : Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407> {};

}  // namespace bedrock::protocol
