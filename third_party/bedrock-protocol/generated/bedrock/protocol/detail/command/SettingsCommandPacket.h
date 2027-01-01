#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SettingsCommandPacket {
    static constexpr int Id = 140;
    std::string command_string{};
    bool suppress_output{};

    friend bool operator==(const SettingsCommandPacket &, const SettingsCommandPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SettingsCommandPacket_ { using type = ::bedrock::protocol::SettingsCommandPacket; };

}  // namespace detail

template <int V> using SettingsCommandPacket_ = typename detail::SettingsCommandPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SettingsCommandPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SettingsCommandPacket>{"SettingsCommandPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SettingsCommandPacket>{{
    "command_string",
    "suppress_output",
}};

template <>
struct field_accessor<::bedrock::protocol::SettingsCommandPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.command_string;
        }
        else {
            return value.suppress_output;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SettingsCommandPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SettingsCommandPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SettingsCommandPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SettingsCommandPacket, V> : Serializer<::bedrock::protocol::SettingsCommandPacket, 407> {};

}  // namespace bedrock::protocol
