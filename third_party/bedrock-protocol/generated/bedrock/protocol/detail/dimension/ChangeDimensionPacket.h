#pragma once
// IWYU pragma: private, include <bedrock/protocol/dimension.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct ChangeDimensionPacket {
    static constexpr int Id = 61;
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::Vec3 pos{};
    bool respawn{};

    friend bool operator==(const ChangeDimensionPacket &, const ChangeDimensionPacket &) = default;
};

}  // namespace v407

struct ChangeDimensionPacket {
    static constexpr int Id = 61;
    ::bedrock::protocol::DimensionType dimension_id{};
    ::bedrock::protocol::Vec3 pos{};
    bool respawn{};
    std::optional<std::uint32_t> loading_screen_id{};

    friend bool operator==(const ChangeDimensionPacket &, const ChangeDimensionPacket &) = default;
};

namespace detail {

template <int V>
struct ChangeDimensionPacket_;

template <int V> requires (V >= 407 && V < 712)
struct ChangeDimensionPacket_<V> { using type = ::bedrock::protocol::v407::ChangeDimensionPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct ChangeDimensionPacket_<V> { using type = ::bedrock::protocol::ChangeDimensionPacket; };

}  // namespace detail

template <int V> using ChangeDimensionPacket_ = typename detail::ChangeDimensionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ChangeDimensionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ChangeDimensionPacket>{"ChangeDimensionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ChangeDimensionPacket>{{
    "dimension_id",
    "pos",
    "respawn",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ChangeDimensionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else {
            return value.respawn;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChangeDimensionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChangeDimensionPacket>{"ChangeDimensionPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ChangeDimensionPacket>{{
    "dimension_id",
    "pos",
    "respawn",
    "loading_screen_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ChangeDimensionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.respawn;
        }
        else {
            return value.loading_screen_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ChangeDimensionPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ChangeDimensionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ChangeDimensionPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::ChangeDimensionPacket, V> : Serializer<::bedrock::protocol::v407::ChangeDimensionPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ChangeDimensionPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeDimensionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeDimensionPacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::ChangeDimensionPacket, V> : Serializer<::bedrock::protocol::ChangeDimensionPacket, 712> {};

}  // namespace bedrock::protocol
