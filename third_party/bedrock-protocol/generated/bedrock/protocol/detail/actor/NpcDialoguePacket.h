#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/NpcDialoguePacket/NpcDialogueActionType.h>

namespace bedrock::protocol {

struct NpcDialoguePacket {
    using NpcDialogueActionType = ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType;

    static constexpr int Id = 169;
    ::bedrock::protocol::ActorUniqueID npc_id{};
    ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType npc_dialogue_action_type{};
    std::string dialogue{};
    std::string scene_name{};
    std::string npc_name{};
    std::string action_json{};

    friend bool operator==(const NpcDialoguePacket &, const NpcDialoguePacket &) = default;
};

namespace detail {

template <int V>
struct NpcDialoguePacket_;

template <int V> requires (V >= 448 && V <= 2259)
struct NpcDialoguePacket_<V> { using type = ::bedrock::protocol::NpcDialoguePacket; };

}  // namespace detail

template <int V> using NpcDialoguePacket_ = typename detail::NpcDialoguePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NpcDialoguePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NpcDialoguePacket>{"NpcDialoguePacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::NpcDialoguePacket>{{
    "npc_id",
    "npc_dialogue_action_type",
    "dialogue",
    "scene_name",
    "npc_name",
    "action_json",
}};

template <>
struct field_accessor<::bedrock::protocol::NpcDialoguePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.npc_id;
        }
        else if constexpr (I == 1) {
            return value.npc_dialogue_action_type;
        }
        else if constexpr (I == 2) {
            return value.dialogue;
        }
        else if constexpr (I == 3) {
            return value.scene_name;
        }
        else if constexpr (I == 4) {
            return value.npc_name;
        }
        else {
            return value.action_json;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NpcDialoguePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NpcDialoguePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NpcDialoguePacket, Errc>;
};

template <int V> requires (V >= 448 && V <= 2259)
struct Serializer<::bedrock::protocol::NpcDialoguePacket, V> : Serializer<::bedrock::protocol::NpcDialoguePacket, 448> {};

}  // namespace bedrock::protocol
