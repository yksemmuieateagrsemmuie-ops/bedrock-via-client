#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/movement/MoveActorDeltaData.h>

namespace bedrock::protocol {

namespace v407 {

struct MoveActorDeltaPacket {
    static constexpr int Id = 111;
    ::bedrock::protocol::v407::MoveActorDeltaData move_data{};

    friend bool operator==(const MoveActorDeltaPacket &, const MoveActorDeltaPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct MoveActorDeltaPacket {
    static constexpr int Id = 111;
    ::bedrock::protocol::v419::MoveActorDeltaData move_data{};

    friend bool operator==(const MoveActorDeltaPacket &, const MoveActorDeltaPacket &) = default;
};

}  // namespace v419

namespace v2168 {

struct MoveActorDeltaPacket {
    static constexpr int Id = 111;
    ::bedrock::protocol::v2168::MoveActorDeltaData move_data{};

    friend bool operator==(const MoveActorDeltaPacket &, const MoveActorDeltaPacket &) = default;
};

}  // namespace v2168

struct MoveActorDeltaPacket {
    static constexpr int Id = 111;
    ::bedrock::protocol::MoveActorDeltaData move_data{};

    friend bool operator==(const MoveActorDeltaPacket &, const MoveActorDeltaPacket &) = default;
};

namespace detail {

template <int V>
struct MoveActorDeltaPacket_;

template <int V> requires (V >= 407 && V < 419)
struct MoveActorDeltaPacket_<V> { using type = ::bedrock::protocol::v407::MoveActorDeltaPacket; };

template <int V> requires (V >= 419 && V < 2168)
struct MoveActorDeltaPacket_<V> { using type = ::bedrock::protocol::v419::MoveActorDeltaPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct MoveActorDeltaPacket_<V> { using type = ::bedrock::protocol::v2168::MoveActorDeltaPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct MoveActorDeltaPacket_<V> { using type = ::bedrock::protocol::MoveActorDeltaPacket; };

}  // namespace detail

template <int V> using MoveActorDeltaPacket_ = typename detail::MoveActorDeltaPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MoveActorDeltaPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MoveActorDeltaPacket>{"MoveActorDeltaPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::MoveActorDeltaPacket>{{
    "move_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MoveActorDeltaPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.move_data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::MoveActorDeltaPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::MoveActorDeltaPacket>{"MoveActorDeltaPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v419::MoveActorDeltaPacket>{{
    "move_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::MoveActorDeltaPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.move_data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::MoveActorDeltaPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::MoveActorDeltaPacket>{"MoveActorDeltaPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2168::MoveActorDeltaPacket>{{
    "move_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::MoveActorDeltaPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.move_data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MoveActorDeltaPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MoveActorDeltaPacket>{"MoveActorDeltaPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::MoveActorDeltaPacket>{{
    "move_data",
}};

template <>
struct field_accessor<::bedrock::protocol::MoveActorDeltaPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.move_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MoveActorDeltaPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MoveActorDeltaPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MoveActorDeltaPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::MoveActorDeltaPacket, V> : Serializer<::bedrock::protocol::v407::MoveActorDeltaPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::MoveActorDeltaPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MoveActorDeltaPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MoveActorDeltaPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 2168)
struct Serializer<::bedrock::protocol::v419::MoveActorDeltaPacket, V> : Serializer<::bedrock::protocol::v419::MoveActorDeltaPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v2168::MoveActorDeltaPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::MoveActorDeltaPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::MoveActorDeltaPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::MoveActorDeltaPacket, V> : Serializer<::bedrock::protocol::v2168::MoveActorDeltaPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::MoveActorDeltaPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorDeltaPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorDeltaPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::MoveActorDeltaPacket, V> : Serializer<::bedrock::protocol::MoveActorDeltaPacket, 2193> {};

}  // namespace bedrock::protocol
