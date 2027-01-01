#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/AdventureSettings.h>

namespace bedrock::protocol {

struct UpdateAdventureSettingsPacket {
    static constexpr int Id = 188;
    ::bedrock::protocol::AdventureSettings adventure_settings{};

    friend bool operator==(const UpdateAdventureSettingsPacket &, const UpdateAdventureSettingsPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateAdventureSettingsPacket_;

template <int V> requires (V >= 534 && V <= 2259)
struct UpdateAdventureSettingsPacket_<V> { using type = ::bedrock::protocol::UpdateAdventureSettingsPacket; };

}  // namespace detail

template <int V> using UpdateAdventureSettingsPacket_ = typename detail::UpdateAdventureSettingsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateAdventureSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateAdventureSettingsPacket>{"UpdateAdventureSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::UpdateAdventureSettingsPacket>{{
    "adventure_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateAdventureSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.adventure_settings;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::UpdateAdventureSettingsPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAdventureSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAdventureSettingsPacket, Errc>;
};

template <int V> requires (V >= 534 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateAdventureSettingsPacket, V> : Serializer<::bedrock::protocol::UpdateAdventureSettingsPacket, 534> {};

}  // namespace bedrock::protocol
