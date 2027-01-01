#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/molang/MolangVersion.h>

namespace bedrock::protocol {

namespace v419 {

struct AnimateEntityPacket {
    static constexpr int Id = 158;
    std::string animation{};
    std::string next_state{};
    std::string stop_expression{};
    std::string controller{};
    float blend_out_time{};
    std::vector<::bedrock::protocol::ActorRuntimeID> runtime_ids{};

    friend bool operator==(const AnimateEntityPacket &, const AnimateEntityPacket &) = default;
};

}  // namespace v419

struct AnimateEntityPacket {
    static constexpr int Id = 158;
    std::string animation{};
    std::string next_state{};
    std::string stop_expression{};
    ::bedrock::protocol::MolangVersion stop_expression_version{};
    std::string controller{};
    float blend_out_time{};
    std::vector<::bedrock::protocol::ActorRuntimeID> runtime_ids{};

    friend bool operator==(const AnimateEntityPacket &, const AnimateEntityPacket &) = default;
};

namespace detail {

template <int V>
struct AnimateEntityPacket_;

template <int V> requires (V >= 419 && V < 465)
struct AnimateEntityPacket_<V> { using type = ::bedrock::protocol::v419::AnimateEntityPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct AnimateEntityPacket_<V> { using type = ::bedrock::protocol::AnimateEntityPacket; };

}  // namespace detail

template <int V> using AnimateEntityPacket_ = typename detail::AnimateEntityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::AnimateEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::AnimateEntityPacket>{"AnimateEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v419::AnimateEntityPacket>{{
    "animation",
    "next_state",
    "stop_expression",
    "controller",
    "blend_out_time",
    "runtime_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::AnimateEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.animation;
        }
        else if constexpr (I == 1) {
            return value.next_state;
        }
        else if constexpr (I == 2) {
            return value.stop_expression;
        }
        else if constexpr (I == 3) {
            return value.controller;
        }
        else if constexpr (I == 4) {
            return value.blend_out_time;
        }
        else {
            return value.runtime_ids;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AnimateEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AnimateEntityPacket>{"AnimateEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::AnimateEntityPacket>{{
    "animation",
    "next_state",
    "stop_expression",
    "stop_expression_version",
    "controller",
    "blend_out_time",
    "runtime_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::AnimateEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.animation;
        }
        else if constexpr (I == 1) {
            return value.next_state;
        }
        else if constexpr (I == 2) {
            return value.stop_expression;
        }
        else if constexpr (I == 3) {
            return value.stop_expression_version;
        }
        else if constexpr (I == 4) {
            return value.controller;
        }
        else if constexpr (I == 5) {
            return value.blend_out_time;
        }
        else {
            return value.runtime_ids;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v419::AnimateEntityPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 465)
struct Serializer<::bedrock::protocol::v419::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::v419::AnimateEntityPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 471)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 567)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 589)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 630)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 662)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 827)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::AnimateEntityPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>;
};

template <int V> requires (V >= 827 && V <= 2259)
struct Serializer<::bedrock::protocol::AnimateEntityPacket, V> : Serializer<::bedrock::protocol::AnimateEntityPacket, 827> {};

}  // namespace bedrock::protocol
