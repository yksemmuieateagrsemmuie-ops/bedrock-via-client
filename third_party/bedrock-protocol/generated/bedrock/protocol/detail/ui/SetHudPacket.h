#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/HudElement.h>
#include <bedrock/protocol/detail/ui/HudVisibility.h>

namespace bedrock::protocol {

struct SetHudPacket {
    static constexpr int Id = 308;
    std::vector<::bedrock::protocol::HudElement> hud_element{};
    ::bedrock::protocol::HudVisibility hud_visible{};

    friend bool operator==(const SetHudPacket &, const SetHudPacket &) = default;
};

namespace detail {

template <int V>
struct SetHudPacket_;

template <int V> requires (V >= 649 && V <= 2259)
struct SetHudPacket_<V> { using type = ::bedrock::protocol::SetHudPacket; };

}  // namespace detail

template <int V> using SetHudPacket_ = typename detail::SetHudPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetHudPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetHudPacket>{"SetHudPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetHudPacket>{{
    "hud_element",
    "hud_visible",
}};

template <>
struct field_accessor<::bedrock::protocol::SetHudPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.hud_element;
        }
        else {
            return value.hud_visible;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetHudPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 671)
struct Serializer<::bedrock::protocol::SetHudPacket, V> : Serializer<::bedrock::protocol::SetHudPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::SetHudPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 786)
struct Serializer<::bedrock::protocol::SetHudPacket, V> : Serializer<::bedrock::protocol::SetHudPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::SetHudPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>;
};

template <int V> requires (V >= 786 && V <= 2259)
struct Serializer<::bedrock::protocol::SetHudPacket, V> : Serializer<::bedrock::protocol::SetHudPacket, 786> {};

}  // namespace bedrock::protocol
