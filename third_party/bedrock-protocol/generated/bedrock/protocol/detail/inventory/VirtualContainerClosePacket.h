#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/VirtualContainerCloseCause.h>
#include <bedrock/protocol/detail/inventory/VirtualContainerCloseKind.h>

namespace bedrock::protocol {

struct VirtualContainerClosePacket {
    static constexpr int Id = 367;
    std::uint64_t session_id{};
    ::bedrock::protocol::VirtualContainerCloseKind kind{};
    ::bedrock::protocol::VirtualContainerCloseCause cause{};

    friend bool operator==(const VirtualContainerClosePacket &, const VirtualContainerClosePacket &) = default;
};

namespace detail {

template <int V>
struct VirtualContainerClosePacket_;

template <int V> requires (V == 2259)
struct VirtualContainerClosePacket_<V> { using type = ::bedrock::protocol::VirtualContainerClosePacket; };

}  // namespace detail

template <int V> using VirtualContainerClosePacket_ = typename detail::VirtualContainerClosePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::VirtualContainerClosePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::VirtualContainerClosePacket>{"VirtualContainerClosePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::VirtualContainerClosePacket>{{
    "session_id",
    "kind",
    "cause",
}};

template <>
struct field_accessor<::bedrock::protocol::VirtualContainerClosePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.session_id;
        }
        else if constexpr (I == 1) {
            return value.kind;
        }
        else {
            return value.cause;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::VirtualContainerClosePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::VirtualContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VirtualContainerClosePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::VirtualContainerClosePacket, V> : Serializer<::bedrock::protocol::VirtualContainerClosePacket, 2259> {};

}  // namespace bedrock::protocol
