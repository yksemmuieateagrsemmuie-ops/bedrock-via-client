#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ToastRequestPacket {
    static constexpr int Id = 186;
    std::string title{};
    std::string content{};

    friend bool operator==(const ToastRequestPacket &, const ToastRequestPacket &) = default;
};

namespace detail {

template <int V>
struct ToastRequestPacket_;

template <int V> requires (V >= 527 && V <= 2259)
struct ToastRequestPacket_<V> { using type = ::bedrock::protocol::ToastRequestPacket; };

}  // namespace detail

template <int V> using ToastRequestPacket_ = typename detail::ToastRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ToastRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ToastRequestPacket>{"ToastRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ToastRequestPacket>{{
    "title",
    "content",
}};

template <>
struct field_accessor<::bedrock::protocol::ToastRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.title;
        }
        else {
            return value.content;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ToastRequestPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ToastRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ToastRequestPacket, Errc>;
};

template <int V> requires (V >= 527 && V <= 2259)
struct Serializer<::bedrock::protocol::ToastRequestPacket, V> : Serializer<::bedrock::protocol::ToastRequestPacket, 527> {};

}  // namespace bedrock::protocol
