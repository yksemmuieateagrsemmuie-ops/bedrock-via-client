#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/script/PacketShapeData.h>

namespace bedrock::protocol {

namespace v818 {

struct ServerScriptDebugDrawerPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v407::PacketShapeData> shapes{};

    friend bool operator==(const ServerScriptDebugDrawerPacket &, const ServerScriptDebugDrawerPacket &) = default;
};

}  // namespace v818

namespace detail {

template <int V>
struct ServerScriptDebugDrawerPacket_;

template <int V> requires (V >= 818 && V < 859)
struct ServerScriptDebugDrawerPacket_<V> { using type = ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket; };

}  // namespace detail

template <int V> using ServerScriptDebugDrawerPacket_ = typename detail::ServerScriptDebugDrawerPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket>{"ServerScriptDebugDrawerPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 859)
struct Serializer<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, V> : Serializer<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, 818> {};

}  // namespace bedrock::protocol
