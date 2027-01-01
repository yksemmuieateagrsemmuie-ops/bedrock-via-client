#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorLink.h>
#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments.h>
#include <bedrock/protocol/detail/actor/PropertySyncData.h>
#include <bedrock/protocol/detail/actor/SyncedAttribute.h>
#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

}  // namespace v407

namespace v534 {

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    float y_body_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

}  // namespace v534

namespace v557 {

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    float y_body_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

}  // namespace v557

namespace v712 {

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    float y_body_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    std::vector<::bedrock::protocol::ActorLink> links{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

}  // namespace v712

namespace v2225 {

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    float y_body_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::optional<::bedrock::protocol::v407::PassengerOfBlockArguments> passenger_of_block_data{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

}  // namespace v2225

struct AddActorPacket {
    static constexpr int Id = 13;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string actor_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rotation{};
    float y_body_rotation{};
    std::vector<::bedrock::protocol::SyncedAttribute> attributes{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::optional<::bedrock::protocol::PassengerOfBlockArguments> passenger_of_block_data{};

    friend bool operator==(const AddActorPacket &, const AddActorPacket &) = default;
};

namespace detail {

template <int V>
struct AddActorPacket_;

template <int V> requires (V >= 407 && V < 534)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::v407::AddActorPacket; };

template <int V> requires (V >= 534 && V < 557)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::v534::AddActorPacket; };

template <int V> requires (V >= 557 && V < 712)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::v557::AddActorPacket; };

template <int V> requires (V >= 712 && V < 2225)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::v712::AddActorPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::v2225::AddActorPacket; };

template <int V> requires (V == 2259)
struct AddActorPacket_<V> { using type = ::bedrock::protocol::AddActorPacket; };

}  // namespace detail

template <int V> using AddActorPacket_ = typename detail::AddActorPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v407::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "attributes",
    "data",
    "links",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.attributes;
        }
        else if constexpr (I == 8) {
            return value.data;
        }
        else {
            return value.links;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v534::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "y_body_rotation",
    "attributes",
    "data",
    "links",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.y_body_rotation;
        }
        else if constexpr (I == 8) {
            return value.attributes;
        }
        else if constexpr (I == 9) {
            return value.data;
        }
        else {
            return value.links;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v557::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "y_body_rotation",
    "attributes",
    "data",
    "synched_properties",
    "links",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.y_body_rotation;
        }
        else if constexpr (I == 8) {
            return value.attributes;
        }
        else if constexpr (I == 9) {
            return value.data;
        }
        else if constexpr (I == 10) {
            return value.synched_properties;
        }
        else {
            return value.links;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v712::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "y_body_rotation",
    "attributes",
    "data",
    "synched_properties",
    "links",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.y_body_rotation;
        }
        else if constexpr (I == 8) {
            return value.attributes;
        }
        else if constexpr (I == 9) {
            return value.data;
        }
        else if constexpr (I == 10) {
            return value.synched_properties;
        }
        else {
            return value.links;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v2225::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "y_body_rotation",
    "attributes",
    "data",
    "synched_properties",
    "links",
    "passenger_of_block_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.y_body_rotation;
        }
        else if constexpr (I == 8) {
            return value.attributes;
        }
        else if constexpr (I == 9) {
            return value.data;
        }
        else if constexpr (I == 10) {
            return value.synched_properties;
        }
        else if constexpr (I == 11) {
            return value.links;
        }
        else {
            return value.passenger_of_block_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddActorPacket>{"AddActorPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::AddActorPacket>{{
    "entity_id",
    "runtime_id",
    "actor_type",
    "pos",
    "velocity",
    "rot",
    "y_head_rotation",
    "y_body_rotation",
    "attributes",
    "data",
    "synched_properties",
    "links",
    "passenger_of_block_data",
}};

template <>
struct field_accessor<::bedrock::protocol::AddActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.actor_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.rot;
        }
        else if constexpr (I == 6) {
            return value.y_head_rotation;
        }
        else if constexpr (I == 7) {
            return value.y_body_rotation;
        }
        else if constexpr (I == 8) {
            return value.attributes;
        }
        else if constexpr (I == 9) {
            return value.data;
        }
        else if constexpr (I == 10) {
            return value.synched_properties;
        }
        else if constexpr (I == 11) {
            return value.links;
        }
        else {
            return value.passenger_of_block_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AddActorPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddActorPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 534)
struct Serializer<::bedrock::protocol::v407::AddActorPacket, V> : Serializer<::bedrock::protocol::v407::AddActorPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v534::AddActorPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::AddActorPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 557)
struct Serializer<::bedrock::protocol::v534::AddActorPacket, V> : Serializer<::bedrock::protocol::v534::AddActorPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v557::AddActorPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::AddActorPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 712)
struct Serializer<::bedrock::protocol::v557::AddActorPacket, V> : Serializer<::bedrock::protocol::v557::AddActorPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v712::AddActorPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddActorPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 2168)
struct Serializer<::bedrock::protocol::v712::AddActorPacket, V> : Serializer<::bedrock::protocol::v712::AddActorPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v712::AddActorPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddActorPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v712::AddActorPacket, V> : Serializer<::bedrock::protocol::v712::AddActorPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2225::AddActorPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AddActorPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::AddActorPacket, V> : Serializer<::bedrock::protocol::v2225::AddActorPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::AddActorPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddActorPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::AddActorPacket, V> : Serializer<::bedrock::protocol::AddActorPacket, 2259> {};

}  // namespace bedrock::protocol
