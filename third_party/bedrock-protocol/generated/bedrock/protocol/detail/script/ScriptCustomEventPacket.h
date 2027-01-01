#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct ScriptCustomEventPacket {
    static constexpr int Id = 117;
    std::string event_name{};
    std::string data{};

    friend bool operator==(const ScriptCustomEventPacket &, const ScriptCustomEventPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ScriptCustomEventPacket_;

template <int V> requires (V >= 407 && V < 594)
struct ScriptCustomEventPacket_<V> { using type = ::bedrock::protocol::v407::ScriptCustomEventPacket; };

}  // namespace detail

template <int V> using ScriptCustomEventPacket_ = typename detail::ScriptCustomEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ScriptCustomEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ScriptCustomEventPacket>{"ScriptCustomEventPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ScriptCustomEventPacket>{{
    "event_name",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ScriptCustomEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_name;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ScriptCustomEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScriptCustomEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScriptCustomEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 594)
struct Serializer<::bedrock::protocol::v407::ScriptCustomEventPacket, V> : Serializer<::bedrock::protocol::v407::ScriptCustomEventPacket, 407> {};

}  // namespace bedrock::protocol
