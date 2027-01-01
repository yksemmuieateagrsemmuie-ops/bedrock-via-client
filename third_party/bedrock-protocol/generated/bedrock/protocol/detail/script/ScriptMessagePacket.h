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

struct ScriptMessagePacket {
    static constexpr int Id = 177;
    std::string message_id{};
    std::string message_value{};

    friend bool operator==(const ScriptMessagePacket &, const ScriptMessagePacket &) = default;
};

namespace detail {

template <int V>
struct ScriptMessagePacket_;

template <int V> requires (V >= 486 && V <= 2259)
struct ScriptMessagePacket_<V> { using type = ::bedrock::protocol::ScriptMessagePacket; };

}  // namespace detail

template <int V> using ScriptMessagePacket_ = typename detail::ScriptMessagePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ScriptMessagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ScriptMessagePacket>{"ScriptMessagePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ScriptMessagePacket>{{
    "message_id",
    "message_value",
}};

template <>
struct field_accessor<::bedrock::protocol::ScriptMessagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.message_id;
        }
        else {
            return value.message_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ScriptMessagePacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ScriptMessagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScriptMessagePacket, Errc>;
};

template <int V> requires (V >= 486 && V <= 2259)
struct Serializer<::bedrock::protocol::ScriptMessagePacket, V> : Serializer<::bedrock::protocol::ScriptMessagePacket, 486> {};

}  // namespace bedrock::protocol
