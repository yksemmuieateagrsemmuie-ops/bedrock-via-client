#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorType.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/sound/LevelSoundEvent.h>

namespace bedrock::protocol {

namespace v407 {

struct LevelSoundEventPacketV1 {
    static constexpr int Id = 24;
    ::bedrock::protocol::LevelSoundEvent event_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};
    ::bedrock::protocol::ActorType entity_type{};
    bool is_baby_mob{};
    bool is_global{};

    friend bool operator==(const LevelSoundEventPacketV1 &, const LevelSoundEventPacketV1 &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct LevelSoundEventPacketV1_;

template <int V> requires (V >= 407 && V < 786)
struct LevelSoundEventPacketV1_<V> { using type = ::bedrock::protocol::v407::LevelSoundEventPacketV1; };

}  // namespace detail

template <int V> using LevelSoundEventPacketV1_ = typename detail::LevelSoundEventPacketV1_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LevelSoundEventPacketV1> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LevelSoundEventPacketV1>{"LevelSoundEventPacketV1"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::LevelSoundEventPacketV1>{{
    "event_id",
    "pos",
    "data",
    "entity_type",
    "is_baby_mob",
    "is_global",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LevelSoundEventPacketV1> {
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
            return value.entity_type;
        }
        else if constexpr (I == 4) {
            return value.is_baby_mob;
        }
        else {
            return value.is_global;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 407 && V < 408)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 408> {
    static constexpr int since = 408;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 408 && V < 422)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 408> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 422> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 428> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 431 && V < 440)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 431> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 440 && V < 448)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 440> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 448> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 465 && V < 471)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 465> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 471 && V < 475)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 471> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 475> {
    static constexpr int since = 475;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 475 && V < 486)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 475> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 486> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 503> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 527> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 534> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 554> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 557> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 567> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 575 && V < 589)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 575> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 589> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 618> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 622 && V < 630)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 622> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 630 && V < 649)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 630> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 649> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 662 && V < 671)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 662> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 671> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 685 && V < 712)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 685> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 712> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 729> {};

template <>
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>;
};

template <int V> requires (V >= 766 && V < 786)
struct Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, V> : Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 766> {};

}  // namespace bedrock::protocol
