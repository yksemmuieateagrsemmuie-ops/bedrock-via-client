#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/actor/PropertySyncData.h>
#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>

namespace bedrock::protocol {

namespace v407 {

struct SetActorDataPacket {
    static constexpr int Id = 39;
    ::bedrock::protocol::ActorRuntimeID id{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList packed_items{};

    friend bool operator==(const SetActorDataPacket &, const SetActorDataPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct SetActorDataPacket {
    static constexpr int Id = 39;
    ::bedrock::protocol::ActorRuntimeID id{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList packed_items{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const SetActorDataPacket &, const SetActorDataPacket &) = default;
};

}  // namespace v419

struct SetActorDataPacket {
    static constexpr int Id = 39;
    ::bedrock::protocol::ActorRuntimeID id{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList packed_items{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const SetActorDataPacket &, const SetActorDataPacket &) = default;
};

namespace detail {

template <int V>
struct SetActorDataPacket_;

template <int V> requires (V >= 407 && V < 419)
struct SetActorDataPacket_<V> { using type = ::bedrock::protocol::v407::SetActorDataPacket; };

template <int V> requires (V >= 419 && V < 557)
struct SetActorDataPacket_<V> { using type = ::bedrock::protocol::v419::SetActorDataPacket; };

template <int V> requires (V >= 557 && V <= 2259)
struct SetActorDataPacket_<V> { using type = ::bedrock::protocol::SetActorDataPacket; };

}  // namespace detail

template <int V> using SetActorDataPacket_ = typename detail::SetActorDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetActorDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetActorDataPacket>{"SetActorDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::SetActorDataPacket>{{
    "id",
    "packed_items",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetActorDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.packed_items;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::SetActorDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::SetActorDataPacket>{"SetActorDataPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v419::SetActorDataPacket>{{
    "id",
    "packed_items",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::SetActorDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.packed_items;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetActorDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetActorDataPacket>{"SetActorDataPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SetActorDataPacket>{{
    "id",
    "packed_items",
    "synched_properties",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::SetActorDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.packed_items;
        }
        else if constexpr (I == 2) {
            return value.synched_properties;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetActorDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::SetActorDataPacket, V> : Serializer<::bedrock::protocol::v407::SetActorDataPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::SetActorDataPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SetActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SetActorDataPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 557)
struct Serializer<::bedrock::protocol::v419::SetActorDataPacket, V> : Serializer<::bedrock::protocol::v419::SetActorDataPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::SetActorDataPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorDataPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 2168)
struct Serializer<::bedrock::protocol::SetActorDataPacket, V> : Serializer<::bedrock::protocol::SetActorDataPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::SetActorDataPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorDataPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SetActorDataPacket, V> : Serializer<::bedrock::protocol::SetActorDataPacket, 2168> {};

}  // namespace bedrock::protocol
