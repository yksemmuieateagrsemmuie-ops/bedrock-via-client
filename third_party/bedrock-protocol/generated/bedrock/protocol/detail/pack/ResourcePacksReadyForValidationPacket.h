#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ResourcePacksReadyForValidationPacket {
    static constexpr int Id = 340;

    friend bool operator==(const ResourcePacksReadyForValidationPacket &, const ResourcePacksReadyForValidationPacket &) = default;
};

namespace detail {

template <int V>
struct ResourcePacksReadyForValidationPacket_;

template <int V> requires (V >= 944 && V <= 2259)
struct ResourcePacksReadyForValidationPacket_<V> { using type = ::bedrock::protocol::ResourcePacksReadyForValidationPacket; };

}  // namespace detail

template <int V> using ResourcePacksReadyForValidationPacket_ = typename detail::ResourcePacksReadyForValidationPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePacksReadyForValidationPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePacksReadyForValidationPacket>{"ResourcePacksReadyForValidationPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ResourcePacksReadyForValidationPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePacksReadyForValidationPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksReadyForValidationPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksReadyForValidationPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePacksReadyForValidationPacket, V> : Serializer<::bedrock::protocol::ResourcePacksReadyForValidationPacket, 944> {};

}  // namespace bedrock::protocol
