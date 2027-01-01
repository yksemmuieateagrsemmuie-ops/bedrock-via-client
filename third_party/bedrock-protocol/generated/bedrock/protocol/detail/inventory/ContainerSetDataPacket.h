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

#include <bedrock/protocol/detail/inventory/ContainerID.h>

namespace bedrock::protocol {

struct ContainerSetDataPacket {
    static constexpr int Id = 51;
    ::bedrock::protocol::ContainerID container_id{};
    std::int32_t id{};
    std::int32_t value{};

    friend bool operator==(const ContainerSetDataPacket &, const ContainerSetDataPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContainerSetDataPacket_ { using type = ::bedrock::protocol::ContainerSetDataPacket; };

}  // namespace detail

template <int V> using ContainerSetDataPacket_ = typename detail::ContainerSetDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContainerSetDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContainerSetDataPacket>{"ContainerSetDataPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ContainerSetDataPacket>{{
    "container_id",
    "id",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::ContainerSetDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else {
            return value.value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 729)
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, V> : Serializer<::bedrock::protocol::ContainerSetDataPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, V> : Serializer<::bedrock::protocol::ContainerSetDataPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>;
};

template <int V> requires (V >= 748 && V <= 2259)
struct Serializer<::bedrock::protocol::ContainerSetDataPacket, V> : Serializer<::bedrock::protocol::ContainerSetDataPacket, 748> {};

}  // namespace bedrock::protocol
