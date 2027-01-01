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

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v560 {

struct UpdateClientInputLocksPacket {
    static constexpr int Id = 196;
    std::uint32_t input_lock_component_data{};
    ::bedrock::protocol::Vec3 server_pos{};

    friend bool operator==(const UpdateClientInputLocksPacket &, const UpdateClientInputLocksPacket &) = default;
};

}  // namespace v560

struct UpdateClientInputLocksPacket {
    static constexpr int Id = 196;
    std::uint32_t input_lock_component_data{};

    friend bool operator==(const UpdateClientInputLocksPacket &, const UpdateClientInputLocksPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateClientInputLocksPacket_;

template <int V> requires (V >= 560 && V < 944)
struct UpdateClientInputLocksPacket_<V> { using type = ::bedrock::protocol::v560::UpdateClientInputLocksPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateClientInputLocksPacket_<V> { using type = ::bedrock::protocol::UpdateClientInputLocksPacket; };

}  // namespace detail

template <int V> using UpdateClientInputLocksPacket_ = typename detail::UpdateClientInputLocksPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v560::UpdateClientInputLocksPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v560::UpdateClientInputLocksPacket>{"UpdateClientInputLocksPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v560::UpdateClientInputLocksPacket>{{
    "input_lock_component_data",
    "server_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v560::UpdateClientInputLocksPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.input_lock_component_data;
        }
        else {
            return value.server_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateClientInputLocksPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateClientInputLocksPacket>{"UpdateClientInputLocksPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::UpdateClientInputLocksPacket>{{
    "input_lock_component_data",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateClientInputLocksPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.input_lock_component_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v560::UpdateClientInputLocksPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v560::UpdateClientInputLocksPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v560::UpdateClientInputLocksPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 944)
struct Serializer<::bedrock::protocol::v560::UpdateClientInputLocksPacket, V> : Serializer<::bedrock::protocol::v560::UpdateClientInputLocksPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::UpdateClientInputLocksPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateClientInputLocksPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateClientInputLocksPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateClientInputLocksPacket, V> : Serializer<::bedrock::protocol::UpdateClientInputLocksPacket, 944> {};

}  // namespace bedrock::protocol
