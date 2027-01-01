#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/input/PlayerActionType.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerActionPacket {
    static constexpr int Id = 36;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::PlayerActionType action{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};

    friend bool operator==(const PlayerActionPacket &, const PlayerActionPacket &) = default;
};

}  // namespace v407

namespace v527 {

struct PlayerActionPacket {
    static constexpr int Id = 36;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::PlayerActionType action{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::v407::NetworkBlockPosition result_pos{};
    std::int32_t face{};

    friend bool operator==(const PlayerActionPacket &, const PlayerActionPacket &) = default;
};

}  // namespace v527

struct PlayerActionPacket {
    static constexpr int Id = 36;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::PlayerActionType action{};
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::BlockPos result_pos{};
    std::int32_t face{};

    friend bool operator==(const PlayerActionPacket &, const PlayerActionPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerActionPacket_;

template <int V> requires (V >= 407 && V < 527)
struct PlayerActionPacket_<V> { using type = ::bedrock::protocol::v407::PlayerActionPacket; };

template <int V> requires (V >= 527 && V < 944)
struct PlayerActionPacket_<V> { using type = ::bedrock::protocol::v527::PlayerActionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct PlayerActionPacket_<V> { using type = ::bedrock::protocol::PlayerActionPacket; };

}  // namespace detail

template <int V> using PlayerActionPacket_ = typename detail::PlayerActionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerActionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerActionPacket>{"PlayerActionPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::PlayerActionPacket>{{
    "runtime_id",
    "action",
    "pos",
    "face",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerActionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.action;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else {
            return value.face;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::PlayerActionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::PlayerActionPacket>{"PlayerActionPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v527::PlayerActionPacket>{{
    "runtime_id",
    "action",
    "pos",
    "result_pos",
    "face",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::PlayerActionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.action;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.result_pos;
        }
        else {
            return value.face;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerActionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerActionPacket>{"PlayerActionPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::PlayerActionPacket>{{
    "runtime_id",
    "action",
    "pos",
    "result_pos",
    "face",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerActionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.action;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.result_pos;
        }
        else {
            return value.face;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerActionPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 428)
struct Serializer<::bedrock::protocol::v407::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v407::PlayerActionPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::PlayerActionPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 527)
struct Serializer<::bedrock::protocol::v407::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v407::PlayerActionPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 567)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 594)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 594> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 748)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 944)
struct Serializer<::bedrock::protocol::v527::PlayerActionPacket, V> : Serializer<::bedrock::protocol::v527::PlayerActionPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::PlayerActionPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::PlayerActionPacket, V> : Serializer<::bedrock::protocol::PlayerActionPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::PlayerActionPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerActionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerActionPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerActionPacket, V> : Serializer<::bedrock::protocol::PlayerActionPacket, 2168> {};

}  // namespace bedrock::protocol
