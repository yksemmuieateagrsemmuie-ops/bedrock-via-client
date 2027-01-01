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

namespace v422 {

struct FilterTextPacket {
    static constexpr int Id = 163;
    std::string text{};
    bool from_server{};

    friend bool operator==(const FilterTextPacket &, const FilterTextPacket &) = default;
};

}  // namespace v422

namespace detail {

template <int V>
struct FilterTextPacket_;

template <int V> requires (V >= 422 && V < 671)
struct FilterTextPacket_<V> { using type = ::bedrock::protocol::v422::FilterTextPacket; };

}  // namespace detail

template <int V> using FilterTextPacket_ = typename detail::FilterTextPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::FilterTextPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::FilterTextPacket>{"FilterTextPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v422::FilterTextPacket>{{
    "text",
    "from_server",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::FilterTextPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.text;
        }
        else {
            return value.from_server;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v422::FilterTextPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::FilterTextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::FilterTextPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 671)
struct Serializer<::bedrock::protocol::v422::FilterTextPacket, V> : Serializer<::bedrock::protocol::v422::FilterTextPacket, 422> {};

}  // namespace bedrock::protocol
