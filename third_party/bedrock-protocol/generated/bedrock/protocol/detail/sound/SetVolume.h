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

struct SetVolume {
    float volume{};

    friend bool operator==(const SetVolume &, const SetVolume &) = default;
};

namespace detail {

template <int V>
struct SetVolume_;

template <int V> requires (V >= 2168 && V <= 2259)
struct SetVolume_<V> { using type = ::bedrock::protocol::SetVolume; };

}  // namespace detail

template <int V> using SetVolume_ = typename detail::SetVolume_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetVolume> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetVolume>{"SetVolume"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetVolume>{{
    "volume",
}};

template <>
struct field_accessor<::bedrock::protocol::SetVolume> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.volume;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetVolume, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetVolume &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetVolume, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::SetVolume, V> : Serializer<::bedrock::protocol::SetVolume, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SetVolume, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetVolume &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetVolume, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SetVolume, V> : Serializer<::bedrock::protocol::SetVolume, 2225> {};

}  // namespace bedrock::protocol
