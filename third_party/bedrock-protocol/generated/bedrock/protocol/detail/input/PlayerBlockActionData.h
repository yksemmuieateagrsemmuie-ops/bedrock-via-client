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

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/input/PlayerActionType.h>

namespace bedrock::protocol {

struct PlayerBlockActionData {
    ::bedrock::protocol::PlayerActionType player_action_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::int32_t facing{};

    friend bool operator==(const PlayerBlockActionData &, const PlayerBlockActionData &) = default;
};

namespace detail {

template <int V>
struct PlayerBlockActionData_;

template <int V> requires (V >= 428 && V <= 2259)
struct PlayerBlockActionData_<V> { using type = ::bedrock::protocol::PlayerBlockActionData; };

}  // namespace detail

template <int V> using PlayerBlockActionData_ = typename detail::PlayerBlockActionData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerBlockActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerBlockActionData>{"PlayerBlockActionData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PlayerBlockActionData>{{
    "player_action_type",
    "pos",
    "facing",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerBlockActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_action_type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else {
            return value.facing;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 428 && V < 527)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 428> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 527 && V < 567)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 527> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 567 && V < 594)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 567> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 594> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 618> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 622 && V < 748)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 622> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 748 && V < 2168)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 748> {};

template <>
struct Serializer<::bedrock::protocol::PlayerBlockActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerBlockActionData, V> : Serializer<::bedrock::protocol::PlayerBlockActionData, 2168> {};

}  // namespace bedrock::protocol
