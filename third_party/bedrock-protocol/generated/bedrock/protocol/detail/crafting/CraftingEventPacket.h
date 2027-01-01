#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct CraftingEventPacket {
    static constexpr int Id = 53;
    ::bedrock::protocol::ContainerID container_id{};
    std::int32_t type{};
    ::bedrock::protocol::UUID uuid{};
    std::vector<::bedrock::protocol::v407::ItemInstance> inputs{};
    std::vector<::bedrock::protocol::v407::ItemInstance> outputs{};

    friend bool operator==(const CraftingEventPacket &, const CraftingEventPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct CraftingEventPacket {
    static constexpr int Id = 53;
    ::bedrock::protocol::ContainerID container_id{};
    std::int32_t type{};
    ::bedrock::protocol::UUID uuid{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> inputs{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> outputs{};

    friend bool operator==(const CraftingEventPacket &, const CraftingEventPacket &) = default;
};

}  // namespace v431

namespace detail {

template <int V>
struct CraftingEventPacket_;

template <int V> requires (V >= 407 && V < 431)
struct CraftingEventPacket_<V> { using type = ::bedrock::protocol::v407::CraftingEventPacket; };

template <int V> requires (V >= 431 && V < 630)
struct CraftingEventPacket_<V> { using type = ::bedrock::protocol::v431::CraftingEventPacket; };

}  // namespace detail

template <int V> using CraftingEventPacket_ = typename detail::CraftingEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CraftingEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CraftingEventPacket>{"CraftingEventPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::CraftingEventPacket>{{
    "container_id",
    "type",
    "uuid",
    "inputs",
    "outputs",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CraftingEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.uuid;
        }
        else if constexpr (I == 3) {
            return value.inputs;
        }
        else {
            return value.outputs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CraftingEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CraftingEventPacket>{"CraftingEventPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v431::CraftingEventPacket>{{
    "container_id",
    "type",
    "uuid",
    "inputs",
    "outputs",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CraftingEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.uuid;
        }
        else if constexpr (I == 3) {
            return value.inputs;
        }
        else {
            return value.outputs;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CraftingEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::CraftingEventPacket, V> : Serializer<::bedrock::protocol::v407::CraftingEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CraftingEventPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingEventPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::CraftingEventPacket, V> : Serializer<::bedrock::protocol::v407::CraftingEventPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CraftingEventPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingEventPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 630)
struct Serializer<::bedrock::protocol::v431::CraftingEventPacket, V> : Serializer<::bedrock::protocol::v431::CraftingEventPacket, 431> {};

}  // namespace bedrock::protocol
