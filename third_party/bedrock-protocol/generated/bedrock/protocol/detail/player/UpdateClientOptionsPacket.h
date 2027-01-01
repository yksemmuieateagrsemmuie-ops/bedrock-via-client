#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/player/GraphicsMode.h>

namespace bedrock::protocol {

namespace v786 {

struct UpdateClientOptionsPacket {
    static constexpr int Id = 323;
    std::optional<::bedrock::protocol::GraphicsMode> graphics_mode{};

    friend bool operator==(const UpdateClientOptionsPacket &, const UpdateClientOptionsPacket &) = default;
};

}  // namespace v786

struct UpdateClientOptionsPacket {
    static constexpr int Id = 323;
    std::optional<::bedrock::protocol::GraphicsMode> graphics_mode{};
    std::optional<bool> filter_profanity{};

    friend bool operator==(const UpdateClientOptionsPacket &, const UpdateClientOptionsPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateClientOptionsPacket_;

template <int V> requires (V >= 786 && V < 975)
struct UpdateClientOptionsPacket_<V> { using type = ::bedrock::protocol::v786::UpdateClientOptionsPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct UpdateClientOptionsPacket_<V> { using type = ::bedrock::protocol::UpdateClientOptionsPacket; };

}  // namespace detail

template <int V> using UpdateClientOptionsPacket_ = typename detail::UpdateClientOptionsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::UpdateClientOptionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::UpdateClientOptionsPacket>{"UpdateClientOptionsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v786::UpdateClientOptionsPacket>{{
    "graphics_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::UpdateClientOptionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.graphics_mode;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateClientOptionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateClientOptionsPacket>{"UpdateClientOptionsPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::UpdateClientOptionsPacket>{{
    "graphics_mode",
    "filter_profanity",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateClientOptionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.graphics_mode;
        }
        else {
            return value.filter_profanity;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v786::UpdateClientOptionsPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::UpdateClientOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::UpdateClientOptionsPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 975)
struct Serializer<::bedrock::protocol::v786::UpdateClientOptionsPacket, V> : Serializer<::bedrock::protocol::v786::UpdateClientOptionsPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::UpdateClientOptionsPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateClientOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateClientOptionsPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateClientOptionsPacket, V> : Serializer<::bedrock::protocol::UpdateClientOptionsPacket, 975> {};

}  // namespace bedrock::protocol
