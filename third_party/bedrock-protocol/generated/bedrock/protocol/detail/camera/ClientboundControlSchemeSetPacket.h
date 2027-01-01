#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/Scheme.h>

namespace bedrock::protocol {

struct ClientboundControlSchemeSetPacket {
    static constexpr int Id = 327;
    ::bedrock::protocol::Scheme control_scheme{};

    friend bool operator==(const ClientboundControlSchemeSetPacket &, const ClientboundControlSchemeSetPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundControlSchemeSetPacket_;

template <int V> requires (V >= 800 && V <= 2259)
struct ClientboundControlSchemeSetPacket_<V> { using type = ::bedrock::protocol::ClientboundControlSchemeSetPacket; };

}  // namespace detail

template <int V> using ClientboundControlSchemeSetPacket_ = typename detail::ClientboundControlSchemeSetPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundControlSchemeSetPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundControlSchemeSetPacket>{"ClientboundControlSchemeSetPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientboundControlSchemeSetPacket>{{
    "control_scheme",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundControlSchemeSetPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.control_scheme;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundControlSchemeSetPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundControlSchemeSetPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundControlSchemeSetPacket, Errc>;
};

template <int V> requires (V >= 800 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundControlSchemeSetPacket, V> : Serializer<::bedrock::protocol::ClientboundControlSchemeSetPacket, 800> {};

}  // namespace bedrock::protocol
