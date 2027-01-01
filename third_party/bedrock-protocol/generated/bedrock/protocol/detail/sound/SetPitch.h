#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SetPitch {
    float pitch{};

    friend bool operator==(const SetPitch &, const SetPitch &) = default;
};

namespace detail {

template <int V>
struct SetPitch_;

template <int V> requires (V >= 2168 && V <= 2259)
struct SetPitch_<V> { using type = ::bedrock::protocol::SetPitch; };

}  // namespace detail

template <int V> using SetPitch_ = typename detail::SetPitch_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetPitch> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetPitch>{"SetPitch"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetPitch>{{
    "pitch",
}};

template <>
struct field_accessor<::bedrock::protocol::SetPitch> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.pitch;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetPitch, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPitch &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPitch, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::SetPitch, V> : Serializer<::bedrock::protocol::SetPitch, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SetPitch, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPitch &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPitch, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SetPitch, V> : Serializer<::bedrock::protocol::SetPitch, 2225> {};

}  // namespace bedrock::protocol
