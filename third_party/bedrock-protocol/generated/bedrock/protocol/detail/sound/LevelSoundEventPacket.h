#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/sound/LevelSoundEvent.h>

namespace bedrock::protocol {

namespace v407 {

struct LevelSoundEventPacket {
    static constexpr int Id = 123;
    ::bedrock::protocol::LevelSoundEvent event_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};
    std::string actor_identifier{};
    bool is_baby{};
    bool is_global{};

    friend bool operator==(const LevelSoundEventPacket &, const LevelSoundEventPacket &) = default;
};

}  // namespace v407

namespace v786 {

struct LevelSoundEventPacket {
    static constexpr int Id = 123;
    ::bedrock::protocol::LevelSoundEvent event_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};
    std::string actor_identifier{};
    bool is_baby{};
    bool is_global{};
    ::bedrock::protocol::ActorUniqueID actor{};

    friend bool operator==(const LevelSoundEventPacket &, const LevelSoundEventPacket &) = default;
};

}  // namespace v786

namespace v975 {

struct LevelSoundEventPacket {
    static constexpr int Id = 123;
    ::bedrock::protocol::LevelSoundEvent event_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};
    std::string actor_identifier{};
    bool is_baby{};
    bool is_global{};
    ::bedrock::protocol::ActorUniqueID actor{};
    std::optional<::bedrock::protocol::Vec3> fire_at_position{};

    friend bool operator==(const LevelSoundEventPacket &, const LevelSoundEventPacket &) = default;
};

}  // namespace v975

struct LevelSoundEventPacket {
    static constexpr int Id = 123;
    std::string sound_event{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};
    std::string actor_identifier{};
    bool is_baby{};
    bool is_global{};
    ::bedrock::protocol::ActorUniqueID actor{};
    std::optional<::bedrock::protocol::Vec3> fire_at_position{};

    friend bool operator==(const LevelSoundEventPacket &, const LevelSoundEventPacket &) = default;
};

namespace detail {

template <int V>
struct LevelSoundEventPacket_;

template <int V> requires (V >= 407 && V < 786)
struct LevelSoundEventPacket_<V> { using type = ::bedrock::protocol::v407::LevelSoundEventPacket; };

template <int V> requires (V >= 786 && V < 975)
struct LevelSoundEventPacket_<V> { using type = ::bedrock::protocol::v786::LevelSoundEventPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct LevelSoundEventPacket_<V> { using type = ::bedrock::protocol::v975::LevelSoundEventPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct LevelSoundEventPacket_<V> { using type = ::bedrock::protocol::LevelSoundEventPacket; };

}  // namespace detail

template <int V> using LevelSoundEventPacket_ = typename detail::LevelSoundEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LevelSoundEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LevelSoundEventPacket>{"LevelSoundEventPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::LevelSoundEventPacket>{{
    "event_id",
    "pos",
    "data",
    "actor_identifier",
    "is_baby",
    "is_global",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LevelSoundEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else if constexpr (I == 3) {
            return value.actor_identifier;
        }
        else if constexpr (I == 4) {
            return value.is_baby;
        }
        else {
            return value.is_global;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::LevelSoundEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::LevelSoundEventPacket>{"LevelSoundEventPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v786::LevelSoundEventPacket>{{
    "event_id",
    "pos",
    "data",
    "actor_identifier",
    "is_baby",
    "is_global",
    "actor",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::LevelSoundEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else if constexpr (I == 3) {
            return value.actor_identifier;
        }
        else if constexpr (I == 4) {
            return value.is_baby;
        }
        else if constexpr (I == 5) {
            return value.is_global;
        }
        else {
            return value.actor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::LevelSoundEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::LevelSoundEventPacket>{"LevelSoundEventPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v975::LevelSoundEventPacket>{{
    "event_id",
    "pos",
    "data",
    "actor_identifier",
    "is_baby",
    "is_global",
    "actor",
    "fire_at_position",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::LevelSoundEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else if constexpr (I == 3) {
            return value.actor_identifier;
        }
        else if constexpr (I == 4) {
            return value.is_baby;
        }
        else if constexpr (I == 5) {
            return value.is_global;
        }
        else if constexpr (I == 6) {
            return value.actor;
        }
        else {
            return value.fire_at_position;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelSoundEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelSoundEventPacket>{"LevelSoundEventPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::LevelSoundEventPacket>{{
    "sound_event",
    "pos",
    "data",
    "actor_identifier",
    "is_baby",
    "is_global",
    "actor",
    "fire_at_position",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelSoundEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sound_event;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else if constexpr (I == 3) {
            return value.actor_identifier;
        }
        else if constexpr (I == 4) {
            return value.is_baby;
        }
        else if constexpr (I == 5) {
            return value.is_global;
        }
        else if constexpr (I == 6) {
            return value.actor;
        }
        else {
            return value.fire_at_position;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 408)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 408> {
    static constexpr int since = 408;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 408 && V < 428)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 408> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 440)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 448)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 471)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 475)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 475> {
    static constexpr int since = 475;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 475 && V < 486)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 475> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 589)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 630)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 649)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 671)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 712)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 786)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 800)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 819)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 819> {
    static constexpr int since = 819;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 819 && V < 827)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 819> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 844)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 898)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v975::LevelSoundEventPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::v975::LevelSoundEventPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::LevelSoundEventPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelSoundEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelSoundEventPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelSoundEventPacket, V> : Serializer<::bedrock::protocol::LevelSoundEventPacket, 1001> {};

}  // namespace bedrock::protocol
