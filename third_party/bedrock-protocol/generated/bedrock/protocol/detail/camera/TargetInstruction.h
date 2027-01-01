#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct TargetInstruction {
    std::optional<::bedrock::protocol::Vec3> target_center_offset{};
    ::bedrock::protocol::ActorUniqueID target_actor_id{};

    friend bool operator==(const TargetInstruction &, const TargetInstruction &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct TargetInstruction_ { using type = ::bedrock::protocol::TargetInstruction; };

}  // namespace detail

template <int V> using TargetInstruction_ = typename detail::TargetInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TargetInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TargetInstruction>{"TargetInstruction"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::TargetInstruction>{{
    "target_center_offset",
    "target_actor_id",
}};

template <>
struct field_accessor<::bedrock::protocol::TargetInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target_center_offset;
        }
        else {
            return value.target_actor_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TargetInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TargetInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TargetInstruction, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::TargetInstruction, V> : Serializer<::bedrock::protocol::TargetInstruction, 407> {};

}  // namespace bedrock::protocol
