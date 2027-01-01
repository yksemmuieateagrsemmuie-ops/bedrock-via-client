#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

struct VirtualContainerOpenPacket {
    static constexpr int Id = 366;
    ::bedrock::protocol::ContainerID container_id{};
    std::uint64_t session_id{};
    std::string title{};
    std::vector<::bedrock::protocol::SerializedNetworkItemStackDescriptor> slots{};

    friend bool operator==(const VirtualContainerOpenPacket &, const VirtualContainerOpenPacket &) = default;
};

namespace detail {

template <int V>
struct VirtualContainerOpenPacket_;

template <int V> requires (V == 2259)
struct VirtualContainerOpenPacket_<V> { using type = ::bedrock::protocol::VirtualContainerOpenPacket; };

}  // namespace detail

template <int V> using VirtualContainerOpenPacket_ = typename detail::VirtualContainerOpenPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::VirtualContainerOpenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::VirtualContainerOpenPacket>{"VirtualContainerOpenPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::VirtualContainerOpenPacket>{{
    "container_id",
    "session_id",
    "title",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::VirtualContainerOpenPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.session_id;
        }
        else if constexpr (I == 2) {
            return value.title;
        }
        else {
            return value.slots;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::VirtualContainerOpenPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::VirtualContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VirtualContainerOpenPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::VirtualContainerOpenPacket, V> : Serializer<::bedrock::protocol::VirtualContainerOpenPacket, 2259> {};

}  // namespace bedrock::protocol
