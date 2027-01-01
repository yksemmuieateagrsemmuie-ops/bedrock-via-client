#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct RefreshEntitlementsPacket {
    static constexpr int Id = 305;

    friend bool operator==(const RefreshEntitlementsPacket &, const RefreshEntitlementsPacket &) = default;
};

namespace detail {

template <int V>
struct RefreshEntitlementsPacket_;

template <int V> requires (V >= 618 && V <= 2259)
struct RefreshEntitlementsPacket_<V> { using type = ::bedrock::protocol::RefreshEntitlementsPacket; };

}  // namespace detail

template <int V> using RefreshEntitlementsPacket_ = typename detail::RefreshEntitlementsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RefreshEntitlementsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RefreshEntitlementsPacket>{"RefreshEntitlementsPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::RefreshEntitlementsPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RefreshEntitlementsPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RefreshEntitlementsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RefreshEntitlementsPacket, Errc>;
};

template <int V> requires (V >= 618 && V <= 2259)
struct Serializer<::bedrock::protocol::RefreshEntitlementsPacket, V> : Serializer<::bedrock::protocol::RefreshEntitlementsPacket, 618> {};

}  // namespace bedrock::protocol
