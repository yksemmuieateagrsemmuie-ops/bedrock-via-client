#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/EduSharedUriResource.h>

namespace bedrock::protocol {

struct EduUriResourcePacket {
    static constexpr int Id = 170;
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};

    friend bool operator==(const EduUriResourcePacket &, const EduUriResourcePacket &) = default;
};

namespace detail {

template <int V>
struct EduUriResourcePacket_;

template <int V> requires (V >= 465 && V <= 2259)
struct EduUriResourcePacket_<V> { using type = ::bedrock::protocol::EduUriResourcePacket; };

}  // namespace detail

template <int V> using EduUriResourcePacket_ = typename detail::EduUriResourcePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EduUriResourcePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EduUriResourcePacket>{"EduUriResourcePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::EduUriResourcePacket>{{
    "edu_shared_uri_resource",
}};

template <>
struct field_accessor<::bedrock::protocol::EduUriResourcePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.edu_shared_uri_resource;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EduUriResourcePacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EduUriResourcePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EduUriResourcePacket, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::EduUriResourcePacket, V> : Serializer<::bedrock::protocol::EduUriResourcePacket, 465> {};

}  // namespace bedrock::protocol
