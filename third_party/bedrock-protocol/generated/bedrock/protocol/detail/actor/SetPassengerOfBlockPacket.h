#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments.h>

namespace bedrock::protocol {

namespace v2225 {

struct SetPassengerOfBlockPacket {
    static constexpr int Id = 357;
    ::bedrock::protocol::ActorUniqueID passenger{};
    std::optional<::bedrock::protocol::v407::PassengerOfBlockArguments> passenger_of_block_data{};

    friend bool operator==(const SetPassengerOfBlockPacket &, const SetPassengerOfBlockPacket &) = default;
};

}  // namespace v2225

struct SetPassengerOfBlockPacket {
    static constexpr int Id = 357;
    ::bedrock::protocol::ActorUniqueID passenger{};
    std::optional<::bedrock::protocol::PassengerOfBlockArguments> passenger_of_block_data{};

    friend bool operator==(const SetPassengerOfBlockPacket &, const SetPassengerOfBlockPacket &) = default;
};

namespace detail {

template <int V>
struct SetPassengerOfBlockPacket_;

template <int V> requires (V >= 2225 && V < 2259)
struct SetPassengerOfBlockPacket_<V> { using type = ::bedrock::protocol::v2225::SetPassengerOfBlockPacket; };

template <int V> requires (V == 2259)
struct SetPassengerOfBlockPacket_<V> { using type = ::bedrock::protocol::SetPassengerOfBlockPacket; };

}  // namespace detail

template <int V> using SetPassengerOfBlockPacket_ = typename detail::SetPassengerOfBlockPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::SetPassengerOfBlockPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::SetPassengerOfBlockPacket>{"SetPassengerOfBlockPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v2225::SetPassengerOfBlockPacket>{{
    "passenger",
    "passenger_of_block_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::SetPassengerOfBlockPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.passenger;
        }
        else {
            return value.passenger_of_block_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetPassengerOfBlockPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetPassengerOfBlockPacket>{"SetPassengerOfBlockPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetPassengerOfBlockPacket>{{
    "passenger",
    "passenger_of_block_data",
}};

template <>
struct field_accessor<::bedrock::protocol::SetPassengerOfBlockPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.passenger;
        }
        else {
            return value.passenger_of_block_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::SetPassengerOfBlockPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, V> : Serializer<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::SetPassengerOfBlockPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPassengerOfBlockPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPassengerOfBlockPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::SetPassengerOfBlockPacket, V> : Serializer<::bedrock::protocol::SetPassengerOfBlockPacket, 2259> {};

}  // namespace bedrock::protocol
