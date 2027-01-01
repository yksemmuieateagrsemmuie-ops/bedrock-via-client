#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct NetworkBlockPosition {
    std::int32_t x{};
    std::int32_t y{};
    std::int32_t z{};

    friend bool operator==(const NetworkBlockPosition &, const NetworkBlockPosition &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct NetworkBlockPosition_;

template <int V> requires (V >= 407 && V < 944)
struct NetworkBlockPosition_<V> { using type = ::bedrock::protocol::v407::NetworkBlockPosition; };

}  // namespace detail

template <int V> using NetworkBlockPosition_ = typename detail::NetworkBlockPosition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::NetworkBlockPosition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::NetworkBlockPosition>{"NetworkBlockPosition"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::NetworkBlockPosition>{{
    "x",
    "y",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::NetworkBlockPosition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.x;
        }
        else if constexpr (I == 1) {
            return value.y;
        }
        else {
            return value.z;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkBlockPosition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkBlockPosition, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::NetworkBlockPosition, V> : Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407> {};

}  // namespace bedrock::protocol
