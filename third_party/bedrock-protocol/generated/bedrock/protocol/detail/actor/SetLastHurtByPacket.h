#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorType.h>

namespace bedrock::protocol {

struct SetLastHurtByPacket {
    static constexpr int Id = 96;
    ::bedrock::protocol::ActorType last_hurt_by{};

    friend bool operator==(const SetLastHurtByPacket &, const SetLastHurtByPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetLastHurtByPacket_ { using type = ::bedrock::protocol::SetLastHurtByPacket; };

}  // namespace detail

template <int V> using SetLastHurtByPacket_ = typename detail::SetLastHurtByPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetLastHurtByPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetLastHurtByPacket>{"SetLastHurtByPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetLastHurtByPacket>{{
    "last_hurt_by",
}};

template <>
struct field_accessor<::bedrock::protocol::SetLastHurtByPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.last_hurt_by;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 408)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 408> {
    static constexpr int since = 408;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 408 && V < 422)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 408> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 440)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 486)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 560)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 649)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 685)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 766)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 800)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 827)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 898)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SetLastHurtByPacket, V> : Serializer<::bedrock::protocol::SetLastHurtByPacket, 2225> {};

}  // namespace bedrock::protocol
