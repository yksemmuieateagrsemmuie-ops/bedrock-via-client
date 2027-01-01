#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments/EmoteType.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct PassengerOfBlockArguments {
    using EmoteType = ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType;

    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::Vec3 offset{};
    float rotation{};
    float rotation_limit{};
    ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType emote{};

    friend bool operator==(const PassengerOfBlockArguments &, const PassengerOfBlockArguments &) = default;
};

}  // namespace v407

struct PassengerOfBlockArguments {
    using EmoteType = ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType;

    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::Vec3 offset{};
    float rotation{};
    float rotation_limit{};
    ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType emote{};
    std::uint64_t block_type{};
    ::bedrock::protocol::UUID pack_uuid{};

    friend bool operator==(const PassengerOfBlockArguments &, const PassengerOfBlockArguments &) = default;
};

namespace detail {

template <int V>
struct PassengerOfBlockArguments_;

template <int V> requires (V >= 407 && V < 2259)
struct PassengerOfBlockArguments_<V> { using type = ::bedrock::protocol::v407::PassengerOfBlockArguments; };

template <int V> requires (V == 2259)
struct PassengerOfBlockArguments_<V> { using type = ::bedrock::protocol::PassengerOfBlockArguments; };

}  // namespace detail

template <int V> using PassengerOfBlockArguments_ = typename detail::PassengerOfBlockArguments_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PassengerOfBlockArguments> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PassengerOfBlockArguments>{"PassengerOfBlockArguments"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::PassengerOfBlockArguments>{{
    "block_pos",
    "offset",
    "rotation",
    "rotation_limit",
    "emote",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PassengerOfBlockArguments> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.offset;
        }
        else if constexpr (I == 2) {
            return value.rotation;
        }
        else if constexpr (I == 3) {
            return value.rotation_limit;
        }
        else {
            return value.emote;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PassengerOfBlockArguments> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PassengerOfBlockArguments>{"PassengerOfBlockArguments"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::PassengerOfBlockArguments>{{
    "block_pos",
    "offset",
    "rotation",
    "rotation_limit",
    "emote",
    "block_type",
    "pack_uuid",
}};

template <>
struct field_accessor<::bedrock::protocol::PassengerOfBlockArguments> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.offset;
        }
        else if constexpr (I == 2) {
            return value.rotation;
        }
        else if constexpr (I == 3) {
            return value.rotation_limit;
        }
        else if constexpr (I == 4) {
            return value.emote;
        }
        else if constexpr (I == 5) {
            return value.block_type;
        }
        else {
            return value.pack_uuid;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PassengerOfBlockArguments &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PassengerOfBlockArguments, Errc>;
};

template <int V> requires (V >= 407 && V < 2259)
struct Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, V> : Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407> {};

template <>
struct Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PassengerOfBlockArguments &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PassengerOfBlockArguments, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PassengerOfBlockArguments, V> : Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259> {};

}  // namespace bedrock::protocol
