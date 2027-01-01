#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

enum class SoundDataEvent : std::int32_t {
    Stop = 0,
};

}  // namespace v407

namespace detail {

template <int V>
struct SoundDataEvent_;

template <int V> requires (V >= 407 && V < 2168)
struct SoundDataEvent_<V> { using type = ::bedrock::protocol::v407::SoundDataEvent; };

}  // namespace detail

template <int V> using SoundDataEvent_ = typename detail::SoundDataEvent_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::SoundDataEvent, 1> values_v<::bedrock::protocol::v407::SoundDataEvent>{{
    ::bedrock::protocol::v407::SoundDataEvent::Stop,
}};

template <>
inline constexpr std::array<std::string_view, 1> names_v<::bedrock::protocol::v407::SoundDataEvent>{{
    "stop",
}};

template <>
inline constexpr std::array<std::string_view, 1> schema_names_v<::bedrock::protocol::v407::SoundDataEvent>{{
    "STOP",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::SoundDataEvent>{"SoundDataEvent"};

template <int V> requires (V >= 2168 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::SoundDataEvent, V> : Formless {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::v407::SoundDataEvent> = true;

template <>
struct Naming<::bedrock::protocol::v407::SoundDataEvent, 1001> {
    static constexpr std::array<std::pair<::bedrock::protocol::v407::SoundDataEvent, std::string_view>, 1> written{{
        {::bedrock::protocol::v407::SoundDataEvent::Stop, "stop"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::v407::SoundDataEvent, std::string_view>, 1> read{{
        {::bedrock::protocol::v407::SoundDataEvent::Stop, "stop"},
    }};
    static constexpr std::array<std::string_view, 1> names{{
        "stop",
    }};
};

template <int V> requires (V >= 1001 && V < 2168)
struct Naming<::bedrock::protocol::v407::SoundDataEvent, V> : Naming<::bedrock::protocol::v407::SoundDataEvent, 1001> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SoundDataEvent, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::v407::SoundDataEvent value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SoundDataEvent, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SoundDataEvent, V> : Serializer<::bedrock::protocol::v407::SoundDataEvent, 407> {};

}  // namespace bedrock::protocol
