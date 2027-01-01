#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ServerSettingsResponsePacket {
    static constexpr int Id = 103;
    std::uint32_t form_id{};
    std::string form_json{};

    friend bool operator==(const ServerSettingsResponsePacket &, const ServerSettingsResponsePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ServerSettingsResponsePacket_ { using type = ::bedrock::protocol::ServerSettingsResponsePacket; };

}  // namespace detail

template <int V> using ServerSettingsResponsePacket_ = typename detail::ServerSettingsResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerSettingsResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerSettingsResponsePacket>{"ServerSettingsResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerSettingsResponsePacket>{{
    "form_id",
    "form_json",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerSettingsResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.form_id;
        }
        else {
            return value.form_json;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerSettingsResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerSettingsResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerSettingsResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerSettingsResponsePacket, V> : Serializer<::bedrock::protocol::ServerSettingsResponsePacket, 407> {};

}  // namespace bedrock::protocol
