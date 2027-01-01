#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor/Type.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

namespace MapItemTrackedActor_nested {

struct UniqueId {
    ::bedrock::protocol::MapItemTrackedActor_nested::Type type{};
    ::bedrock::protocol::ActorUniqueID key_entity_id{};
    ::bedrock::protocol::v407::NetworkBlockPosition key_block_pos{};

    friend bool operator==(const UniqueId &, const UniqueId &) = default;
};

}  // namespace MapItemTrackedActor_nested

}  // namespace v407

namespace v944 {

namespace MapItemTrackedActor_nested {

struct UniqueId {
    ::bedrock::protocol::MapItemTrackedActor_nested::Type type{};
    ::bedrock::protocol::ActorUniqueID key_entity_id{};
    ::bedrock::protocol::BlockPos key_block_pos{};

    friend bool operator==(const UniqueId &, const UniqueId &) = default;
};

}  // namespace MapItemTrackedActor_nested

}  // namespace v944

namespace MapItemTrackedActor_nested {

struct UniqueId {
    ::bedrock::protocol::MapItemTrackedActor_nested::Type type{};
    std::optional<::bedrock::protocol::ActorUniqueID> key_entity_id{};
    std::optional<::bedrock::protocol::BlockPos> key_block_pos{};

    friend bool operator==(const UniqueId &, const UniqueId &) = default;
};

}  // namespace MapItemTrackedActor_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId>{"MapItemTrackedActor::UniqueId"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId>{{
    "type",
    "key_entity_id",
    "key_block_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.key_entity_id;
        }
        else {
            return value.key_block_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId>{"MapItemTrackedActor::UniqueId"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId>{{
    "type",
    "key_entity_id",
    "key_block_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.key_entity_id;
        }
        else {
            return value.key_block_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId>{"MapItemTrackedActor::UniqueId"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId>{{
    "type",
    "key_entity_id",
    "key_block_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.key_entity_id;
        }
        else {
            return value.key_block_pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, V> : Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407> {};

template <>
struct Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, V> : Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944> {};

template <>
struct Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, V> : Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168> {};

}  // namespace bedrock::protocol
