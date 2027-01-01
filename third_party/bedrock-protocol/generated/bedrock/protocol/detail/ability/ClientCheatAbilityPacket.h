#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/SerializedAbilitiesData.h>

namespace bedrock::protocol {

namespace v567 {

struct ClientCheatAbilityPacket {
    static constexpr int Id = 197;
    ::bedrock::protocol::v554::SerializedAbilitiesData data{};

    friend bool operator==(const ClientCheatAbilityPacket &, const ClientCheatAbilityPacket &) = default;
};

}  // namespace v567

namespace detail {

template <int V>
struct ClientCheatAbilityPacket_;

template <int V> requires (V >= 567 && V < 594)
struct ClientCheatAbilityPacket_<V> { using type = ::bedrock::protocol::v567::ClientCheatAbilityPacket; };

}  // namespace detail

template <int V> using ClientCheatAbilityPacket_ = typename detail::ClientCheatAbilityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::ClientCheatAbilityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::ClientCheatAbilityPacket>{"ClientCheatAbilityPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v567::ClientCheatAbilityPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::ClientCheatAbilityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v567::ClientCheatAbilityPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::ClientCheatAbilityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::ClientCheatAbilityPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 594)
struct Serializer<::bedrock::protocol::v567::ClientCheatAbilityPacket, V> : Serializer<::bedrock::protocol::v567::ClientCheatAbilityPacket, 567> {};

}  // namespace bedrock::protocol
