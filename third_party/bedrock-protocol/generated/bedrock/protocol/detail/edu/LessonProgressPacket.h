#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/edu/LessonAction.h>

namespace bedrock::protocol {

struct LessonProgressPacket {
    static constexpr int Id = 183;
    ::bedrock::protocol::LessonAction action{};
    std::int32_t score{};
    std::string activity_id{};

    friend bool operator==(const LessonProgressPacket &, const LessonProgressPacket &) = default;
};

namespace detail {

template <int V>
struct LessonProgressPacket_;

template <int V> requires (V >= 527 && V <= 2259)
struct LessonProgressPacket_<V> { using type = ::bedrock::protocol::LessonProgressPacket; };

}  // namespace detail

template <int V> using LessonProgressPacket_ = typename detail::LessonProgressPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LessonProgressPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LessonProgressPacket>{"LessonProgressPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LessonProgressPacket>{{
    "action",
    "score",
    "activity_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LessonProgressPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.score;
        }
        else {
            return value.activity_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LessonProgressPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LessonProgressPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LessonProgressPacket, Errc>;
};

template <int V> requires (V >= 527 && V <= 2259)
struct Serializer<::bedrock::protocol::LessonProgressPacket, V> : Serializer<::bedrock::protocol::LessonProgressPacket, 527> {};

}  // namespace bedrock::protocol
