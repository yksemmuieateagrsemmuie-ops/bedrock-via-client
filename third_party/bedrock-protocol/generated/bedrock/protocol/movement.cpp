#include <bedrock/protocol/movement.h>

#include <bedrock/protocol/detail/bitset.hpp>

#include <bedrock/protocol/detail/actor/ActorFlags.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MovePlayerTeleportData &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.cause);
    stream.write<std::int32_t>(value.source_entity_type);
    return {};
}

auto Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovePlayerTeleportData, Errc>
{
    ::bedrock::protocol::MovePlayerTeleportData out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        out.cause = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "source_entity_type");
        out.source_entity_type = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MoveActorDeltaData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint16_t>(value.header);
    if (((value.header) & (1)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.delta_x);
    }
    if (((value.header) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.delta_y);
    }
    if (((value.header) & (4)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.delta_z);
    }
    if (((value.header) & (8)) != (0)) {
        stream.write<std::int8_t>(value.rot_x);
    }
    if (((value.header) & (16)) != (0)) {
        stream.write<std::int8_t>(value.rot_y);
    }
    if (((value.header) & (32)) != (0)) {
        stream.write<std::int8_t>(value.rot_y_head);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MoveActorDeltaData, Errc>
{
    ::bedrock::protocol::v407::MoveActorDeltaData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "header");
        out.header = *v;
    }
    if (((out.header) & (1)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "delta_x");
            out.delta_x = *v;
        }
    }
    if (((out.header) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "delta_y");
            out.delta_y = *v;
        }
    }
    if (((out.header) & (4)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "delta_z");
            out.delta_z = *v;
        }
    }
    if (((out.header) & (8)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_x");
            out.rot_x = *v;
        }
    }
    if (((out.header) & (16)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_y");
            out.rot_y = *v;
        }
    }
    if (((out.header) & (32)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_y_head");
            out.rot_y_head = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MoveActorDeltaData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint16_t>(value.header);
    if (((value.header) & (1)) != (0)) {
        stream.write<float>(value.new_position_x);
    }
    if (((value.header) & (2)) != (0)) {
        stream.write<float>(value.new_position_y);
    }
    if (((value.header) & (4)) != (0)) {
        stream.write<float>(value.new_position_z);
    }
    if (((value.header) & (8)) != (0)) {
        stream.write<std::int8_t>(value.rot_x);
    }
    if (((value.header) & (16)) != (0)) {
        stream.write<std::int8_t>(value.rot_y);
    }
    if (((value.header) & (32)) != (0)) {
        stream.write<std::int8_t>(value.rot_y_head);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MoveActorDeltaData, Errc>
{
    ::bedrock::protocol::v419::MoveActorDeltaData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "header");
        out.header = *v;
    }
    if (((out.header) & (1)) != (0)) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "new_position_x");
            out.new_position_x = *v;
        }
    }
    if (((out.header) & (2)) != (0)) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "new_position_y");
            out.new_position_y = *v;
        }
    }
    if (((out.header) & (4)) != (0)) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "new_position_z");
            out.new_position_z = *v;
        }
    }
    if (((out.header) & (8)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_x");
            out.rot_x = *v;
        }
    }
    if (((out.header) & (16)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_y");
            out.rot_y = *v;
        }
    }
    if (((out.header) & (32)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "rot_y_head");
            out.rot_y_head = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::MoveActorDeltaData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<bool>(value.new_position_x.has_value());
    if (value.new_position_x.has_value()) {
        stream.write<float>((*value.new_position_x));
    }
    stream.write<bool>(value.new_position_y.has_value());
    if (value.new_position_y.has_value()) {
        stream.write<float>((*value.new_position_y));
    }
    stream.write<bool>(value.new_position_z.has_value());
    if (value.new_position_z.has_value()) {
        stream.write<float>((*value.new_position_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<std::int8_t>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<std::int8_t>((*value.rot_y));
    }
    stream.write<bool>(value.rot_y_head.has_value());
    if (value.rot_y_head.has_value()) {
        stream.write<std::int8_t>((*value.rot_y_head));
    }
    stream.write<bool>(value.is_on_ground);
    stream.write<bool>(value.force_move);
    stream.write<bool>(value.force_move_local_entity);
    stream.write<bool>(value.force_completion);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::MoveActorDeltaData, Errc>
{
    ::bedrock::protocol::v2168::MoveActorDeltaData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_x");
        if (*present0) {
            out.new_position_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_x");
                (*out.new_position_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_y");
        if (*present0) {
            out.new_position_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_y");
                (*out.new_position_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_z");
        if (*present0) {
            out.new_position_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_z");
                (*out.new_position_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_x");
                (*out.rot_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_y");
        if (*present0) {
            out.rot_y.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_y_head");
        if (*present0) {
            out.rot_y_head.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_y_head");
                (*out.rot_y_head) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_on_ground");
        out.is_on_ground = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_move");
        out.force_move = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_move_local_entity");
        out.force_move_local_entity = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_completion");
        out.force_completion = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MoveActorDeltaData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorDeltaData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<bool>(value.new_position_x.has_value());
    if (value.new_position_x.has_value()) {
        stream.write<float>((*value.new_position_x));
    }
    stream.write<bool>(value.new_position_y.has_value());
    if (value.new_position_y.has_value()) {
        stream.write<float>((*value.new_position_y));
    }
    stream.write<bool>(value.new_position_z.has_value());
    if (value.new_position_z.has_value()) {
        stream.write<float>((*value.new_position_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<std::int8_t>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<std::int8_t>((*value.rot_y));
    }
    stream.write<bool>(value.rot_y_head.has_value());
    if (value.rot_y_head.has_value()) {
        stream.write<std::int8_t>((*value.rot_y_head));
    }
    stream.write<bool>(value.is_on_ground);
    stream.write<bool>(value.force_move);
    stream.write<bool>(value.force_move_local_entity);
    stream.write<bool>(value.force_completion);
    stream.writeVarInt<std::uint64_t>(value.ticks);
    return {};
}

auto Serializer<::bedrock::protocol::MoveActorDeltaData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorDeltaData, Errc>
{
    ::bedrock::protocol::MoveActorDeltaData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_x");
        if (*present0) {
            out.new_position_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_x");
                (*out.new_position_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_y");
        if (*present0) {
            out.new_position_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_y");
                (*out.new_position_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "new_position_z");
        if (*present0) {
            out.new_position_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "new_position_z");
                (*out.new_position_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_x");
                (*out.rot_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_y");
        if (*present0) {
            out.rot_y.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_y_head");
        if (*present0) {
            out.rot_y_head.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "rot_y_head");
                (*out.rot_y_head) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_on_ground");
        out.is_on_ground = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_move");
        out.force_move = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_move_local_entity");
        out.force_move_local_entity = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_completion");
        out.force_completion = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "ticks");
        out.ticks = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MovePlayerPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MovePlayerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.player_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    stream.write<std::uint8_t>(value.reset_position);
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.riding_id);
    if ((value.reset_position) == (::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Teleport)) {
        stream.write<std::int32_t>(value.cause);
        stream.write<std::int32_t>(value.source_entity_type);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MovePlayerPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MovePlayerPacket, Errc>
{
    ::bedrock::protocol::v407::MovePlayerPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "reset_position");
        out.reset_position = static_cast<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "riding_id");
        out.riding_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    if ((out.reset_position) == (::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Teleport)) {
        {
            auto v = stream.read<std::int32_t>();
            if (!v) return stream.fail(v.error(), "cause");
            out.cause = *v;
        }
        {
            auto v = stream.read<std::int32_t>();
            if (!v) return stream.fail(v.error(), "source_entity_type");
            out.source_entity_type = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::MovePlayerPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MovePlayerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.player_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    stream.write<std::uint8_t>(value.reset_position);
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.riding_id);
    if ((value.reset_position) == (::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Teleport)) {
        stream.write<std::int32_t>(value.cause);
        stream.write<std::int32_t>(value.source_entity_type);
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v419::MovePlayerPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MovePlayerPacket, Errc>
{
    ::bedrock::protocol::v419::MovePlayerPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "reset_position");
        out.reset_position = static_cast<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "riding_id");
        out.riding_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    if ((out.reset_position) == (::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Teleport)) {
        {
            auto v = stream.read<std::int32_t>();
            if (!v) return stream.fail(v.error(), "cause");
            out.cause = *v;
        }
        {
            auto v = stream.read<std::int32_t>();
            if (!v) return stream.fail(v.error(), "source_entity_type");
            out.source_entity_type = *v;
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MovePlayerPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MovePlayerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.player_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    stream.write<std::uint8_t>(value.reset_position);
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.riding_id);
    stream.write<bool>(value.teleport_data.has_value());
    if (value.teleport_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168>::serialize(stream, (*value.teleport_data));
            if (!r) return stream.fail(r.error(), "teleport_data");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::MovePlayerPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovePlayerPacket, Errc>
{
    ::bedrock::protocol::MovePlayerPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "reset_position");
        out.reset_position = static_cast<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "riding_id");
        out.riding_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "teleport_data");
        if (*present0) {
            out.teleport_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "teleport_data");
                (*out.teleport_data) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorFallPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorFallPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<float>(value.fall_distance);
    stream.write<bool>(value.in_void);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorFallPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorFallPacket, Errc>
{
    ::bedrock::protocol::v407::ActorFallPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fall_distance");
        out.fall_distance = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "in_void");
        out.in_void = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MoveActorDeltaPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MoveActorDeltaPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407>::serialize(stream, value.move_data);
        if (!r) return stream.fail(r.error(), "move_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MoveActorDeltaPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MoveActorDeltaPacket, Errc>
{
    ::bedrock::protocol::v407::MoveActorDeltaPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move_data");
        out.move_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::MoveActorDeltaPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MoveActorDeltaPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419>::serialize(stream, value.move_data);
        if (!r) return stream.fail(r.error(), "move_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::MoveActorDeltaPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MoveActorDeltaPacket, Errc>
{
    ::bedrock::protocol::v419::MoveActorDeltaPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move_data");
        out.move_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::MoveActorDeltaPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::MoveActorDeltaPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168>::serialize(stream, value.move_data);
        if (!r) return stream.fail(r.error(), "move_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::MoveActorDeltaPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::MoveActorDeltaPacket, Errc>
{
    ::bedrock::protocol::v2168::MoveActorDeltaPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move_data");
        out.move_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MoveActorDeltaPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorDeltaPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::MoveActorDeltaData, 2193>::serialize(stream, value.move_data);
        if (!r) return stream.fail(r.error(), "move_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::MoveActorDeltaPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorDeltaPacket, Errc>
{
    ::bedrock::protocol::MoveActorDeltaPacket out;
    {
        auto v = Serializer<::bedrock::protocol::MoveActorDeltaData, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move_data");
        out.move_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorAbsoluteData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint8_t>(value.header);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.rot_x);
    stream.write<std::uint8_t>(value.rot_y);
    stream.write<std::uint8_t>(value.rot_y_head);
    return {};
}

auto Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorAbsoluteData, Errc>
{
    ::bedrock::protocol::MoveActorAbsoluteData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "header");
        out.header = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rot_x");
        out.rot_x = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.rot_x) != *v) return stream.fail(Errc::out_of_range, "rot_x");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rot_y");
        out.rot_y = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.rot_y) != *v) return stream.fail(Errc::out_of_range, "rot_y");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rot_y_head");
        out.rot_y_head = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.rot_y_head) != *v) return stream.fail(Errc::out_of_range, "rot_y_head");
    }
    return out;
}

auto Serializer<::bedrock::protocol::MoveActorAbsolutePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorAbsolutePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407>::serialize(stream, value.move_data);
        if (!r) return stream.fail(r.error(), "move_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::MoveActorAbsolutePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorAbsolutePacket, Errc>
{
    ::bedrock::protocol::MoveActorAbsolutePacket out;
    {
        auto v = Serializer<::bedrock::protocol::MoveActorAbsoluteData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move_data");
        out.move_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetActorMotionPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorMotionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.motion);
        if (!r) return stream.fail(r.error(), "motion");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetActorMotionPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorMotionPacket, Errc>
{
    ::bedrock::protocol::v407::SetActorMotionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "motion");
        out.motion = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetActorMotionPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorMotionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.motion);
        if (!r) return stream.fail(r.error(), "motion");
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::SetActorMotionPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorMotionPacket, Errc>
{
    ::bedrock::protocol::SetActorMotionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "motion");
        out.motion = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MotionPredictionHintsPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MotionPredictionHintsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.motion);
        if (!r) return stream.fail(r.error(), "motion");
    }
    stream.write<bool>(value.on_ground);
    return {};
}

auto Serializer<::bedrock::protocol::MotionPredictionHintsPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MotionPredictionHintsPacket, Errc>
{
    ::bedrock::protocol::MotionPredictionHintsPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "motion");
        out.motion = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerPlayerPostMovePositionPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerPlayerPostMovePositionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerPlayerPostMovePositionPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerPlayerPostMovePositionPacket, Errc>
{
    ::bedrock::protocol::ServerPlayerPostMovePositionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<120>, 776>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v776::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<120>, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<123>, 786>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v786::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<123>, 786>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<124>, 800>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v800::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<124>, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<125>, 818>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v818::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<125>, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<126>, 844>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v844::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<126>, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<127>, 898>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v898::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<127>, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<130>, 975>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v975::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<130>, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<131>, 2168>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::v2168::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<131>, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorDataFlagComponent &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<std::bitset<133>, 2259>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorDataFlagComponent, Errc>
{
    ::bedrock::protocol::ActorDataFlagComponent out;
    {
        auto v = Serializer<std::bitset<133>, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorDataBoundingBoxComponent &value) -> std::expected<void, Errc>
{
    for (const auto &e0 : value.value) {
        stream.write<float>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorDataBoundingBoxComponent, Errc>
{
    ::bedrock::protocol::ActorDataBoundingBoxComponent out;
    {
        for (std::size_t i0 = 0; i0 < 3; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "value", i0);
                out.value[i0] = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    return {};
}

auto Serializer<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 6; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 9; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 9; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientMovementPredictionSyncPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259>::serialize(stream, value.actor_data_flag);
        if (!r) return stream.fail(r.error(), "actor_data_flag");
    }
    {
        auto r = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::serialize(stream, value.actor_bounding_box);
        if (!r) return stream.fail(r.error(), "actor_bounding_box");
    }
    for (const auto &e0 : value.movement_attributes) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write<bool>(value.is_flying);
    return {};
}

auto Serializer<::bedrock::protocol::ClientMovementPredictionSyncPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientMovementPredictionSyncPacket, Errc>
{
    ::bedrock::protocol::ClientMovementPredictionSyncPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_data_flag");
        out.actor_data_flag = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "actor_bounding_box");
        out.actor_bounding_box = std::move(*v);
    }
    {
        for (std::size_t i0 = 0; i0 < 9; ++i0) {
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "movement_attributes", i0);
                out.movement_attributes[i0] = *v;
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_flying");
        out.is_flying = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, Errc>
{
    ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.tick);
    stream.write<std::uint8_t>(value.prediction_type);
    return {};
}

auto Serializer<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, Errc>
{
    ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "prediction_type");
        out.prediction_type = static_cast<::bedrock::protocol::RewindType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.prediction_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if ((value.prediction_type) == (::bedrock::protocol::RewindType::Vehicle)) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rotation);
            if (!r) return stream.fail(r.error(), "vehicle_rotation");
        }
    }
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, Errc>
{
    ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "prediction_type");
        out.prediction_type = static_cast<::bedrock::protocol::RewindType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if ((out.prediction_type) == (::bedrock::protocol::RewindType::Vehicle)) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rotation");
            out.vehicle_rotation = std::move(*v);
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.prediction_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if ((value.prediction_type) == (::bedrock::protocol::RewindType::Vehicle)) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rotation);
            if (!r) return stream.fail(r.error(), "vehicle_rotation");
        }
        stream.write<bool>(value.vehicle_angular_velocity.has_value());
        if (value.vehicle_angular_velocity.has_value()) {
            stream.write<float>((*value.vehicle_angular_velocity));
        }
    }
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CorrectPlayerMovePredictionPacket, Errc>
{
    ::bedrock::protocol::CorrectPlayerMovePredictionPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "prediction_type");
        out.prediction_type = static_cast<::bedrock::protocol::RewindType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if ((out.prediction_type) == (::bedrock::protocol::RewindType::Vehicle)) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rotation");
            out.vehicle_rotation = std::move(*v);
        }
        {
            auto present0 = stream.read<bool>();
            if (!present0) return stream.fail(present0.error(), "vehicle_angular_velocity");
            if (*present0) {
                out.vehicle_angular_velocity.emplace();
                {
                    auto v = stream.read<float>();
                    if (!v) return stream.fail(v.error(), "vehicle_angular_velocity");
                    (*out.vehicle_angular_velocity) = *v;
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.prediction_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rotation);
        if (!r) return stream.fail(r.error(), "vehicle_rotation");
    }
    stream.write<bool>(value.vehicle_angular_velocity.has_value());
    if (value.vehicle_angular_velocity.has_value()) {
        stream.write<float>((*value.vehicle_angular_velocity));
    }
    stream.write<bool>(value.on_ground);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CorrectPlayerMovePredictionPacket, Errc>
{
    ::bedrock::protocol::CorrectPlayerMovePredictionPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "prediction_type");
        out.prediction_type = static_cast<::bedrock::protocol::RewindType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "vehicle_rotation");
        out.vehicle_rotation = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vehicle_angular_velocity");
        if (*present0) {
            out.vehicle_angular_velocity.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "vehicle_angular_velocity");
                (*out.vehicle_angular_velocity) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "on_ground");
        out.on_ground = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::SetMovementAuthorityPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::SetMovementAuthorityPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.new_auth_movement_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v748::SetMovementAuthorityPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::SetMovementAuthorityPacket, Errc>
{
    ::bedrock::protocol::v748::SetMovementAuthorityPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "new_auth_movement_mode");
        out.new_auth_movement_mode = static_cast<::bedrock::protocol::v407::ServerAuthMovementMode>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
