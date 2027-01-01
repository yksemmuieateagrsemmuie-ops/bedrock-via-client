#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/FullContainerName.h>

namespace bedrock::protocol {

struct ContainerRegistryCleanupPacket {
    static constexpr int Id = 317;
    std::vector<::bedrock::protocol::FullContainerName> removed_containers{};

    friend bool operator==(const ContainerRegistryCleanupPacket &, const ContainerRegistryCleanupPacket &) = default;
};

namespace detail {

template <int V>
struct ContainerRegistryCleanupPacket_;

template <int V> requires (V >= 729 && V <= 2259)
struct ContainerRegistryCleanupPacket_<V> { using type = ::bedrock::protocol::ContainerRegistryCleanupPacket; };

}  // namespace detail

template <int V> using ContainerRegistryCleanupPacket_ = typename detail::ContainerRegistryCleanupPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContainerRegistryCleanupPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContainerRegistryCleanupPacket>{"ContainerRegistryCleanupPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ContainerRegistryCleanupPacket>{{
    "removed_containers",
}};

template <>
struct field_accessor<::bedrock::protocol::ContainerRegistryCleanupPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.removed_containers;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, V> : Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 2225)
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, V> : Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, V> : Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, V> : Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2259> {};

}  // namespace bedrock::protocol
