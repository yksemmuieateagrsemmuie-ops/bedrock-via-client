#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/PriorityData.h>

namespace bedrock::protocol {

struct CameraAimAssistActorPriorityPacket {
    static constexpr int Id = 339;
    std::vector<::bedrock::protocol::PriorityData> priorities{};

    friend bool operator==(const CameraAimAssistActorPriorityPacket &, const CameraAimAssistActorPriorityPacket &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistActorPriorityPacket_;

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistActorPriorityPacket_<V> { using type = ::bedrock::protocol::CameraAimAssistActorPriorityPacket; };

}  // namespace detail

template <int V> using CameraAimAssistActorPriorityPacket_ = typename detail::CameraAimAssistActorPriorityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistActorPriorityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistActorPriorityPacket>{"CameraAimAssistActorPriorityPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CameraAimAssistActorPriorityPacket>{{
    "priorities",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistActorPriorityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.priorities;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistActorPriorityPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistActorPriorityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistActorPriorityPacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistActorPriorityPacket, V> : Serializer<::bedrock::protocol::CameraAimAssistActorPriorityPacket, 924> {};

}  // namespace bedrock::protocol
