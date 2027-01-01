#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

struct SoundAttachOptions {
    ::bedrock::protocol::ActorRuntimeID entity_to_attach_to_id{};

    friend bool operator==(const SoundAttachOptions &, const SoundAttachOptions &) = default;
};

namespace detail {

template <int V>
struct SoundAttachOptions_;

template <int V> requires (V == 2259)
struct SoundAttachOptions_<V> { using type = ::bedrock::protocol::SoundAttachOptions; };

}  // namespace detail

template <int V> using SoundAttachOptions_ = typename detail::SoundAttachOptions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SoundAttachOptions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SoundAttachOptions>{"SoundAttachOptions"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SoundAttachOptions>{{
    "entity_to_attach_to_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SoundAttachOptions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entity_to_attach_to_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SoundAttachOptions, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SoundAttachOptions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SoundAttachOptions, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::SoundAttachOptions, V> : Serializer<::bedrock::protocol::SoundAttachOptions, 2259> {};

}  // namespace bedrock::protocol
