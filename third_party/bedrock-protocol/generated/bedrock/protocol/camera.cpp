#include <bedrock/protocol/camera.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCommandPresetDefinition &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.preset_id.has_value());
    if (value.preset_id.has_value()) {
        stream.write((*value.preset_id));
    }
    stream.write<bool>(value.target_mode.has_value());
    if (value.target_mode.has_value()) {
        stream.write<std::uint8_t>((*value.target_mode));
    }
    stream.write<bool>(value.angle.has_value());
    if (value.angle.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.angle));
            if (!r) return stream.fail(r.error(), "angle");
        }
    }
    stream.write<bool>(value.distance.has_value());
    if (value.distance.has_value()) {
        stream.write<float>((*value.distance));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, Errc>
{
    ::bedrock::protocol::CameraAimAssistCommandPresetDefinition out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "preset_id");
        if (*present0) {
            out.preset_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "preset_id");
                (*out.preset_id) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target_mode");
        if (*present0) {
            out.target_mode.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "target_mode");
                (*out.target_mode) = static_cast<::bedrock::protocol::TargetMode>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "angle");
        if (*present0) {
            out.angle.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "angle");
                (*out.angle) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "distance");
        if (*present0) {
            out.distance.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "distance");
                (*out.distance) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CameraPreset, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CameraPreset, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraPreset, Errc>
{
    ::bedrock::protocol::v407::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CameraPreset, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::CameraPreset, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPreset, Errc>
{
    ::bedrock::protocol::v712::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::CameraPreset, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::CameraPreset, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPreset, Errc>
{
    ::bedrock::protocol::v729::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::CameraPreset, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.align_target_and_camera_forward.has_value());
    if (value.align_target_and_camera_forward.has_value()) {
        stream.write<bool>((*value.align_target_and_camera_forward));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::CameraPreset, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPreset, Errc>
{
    ::bedrock::protocol::v748::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "align_target_and_camera_forward");
        if (*present0) {
            out.align_target_and_camera_forward.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "align_target_and_camera_forward");
                (*out.align_target_and_camera_forward) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraPreset, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.tracking_radius.has_value());
    if (value.tracking_radius.has_value()) {
        stream.write<float>((*value.tracking_radius));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.align_target_and_camera_forward.has_value());
    if (value.align_target_and_camera_forward.has_value()) {
        stream.write<bool>((*value.align_target_and_camera_forward));
    }
    stream.write<bool>(value.aim_assist.has_value());
    if (value.aim_assist.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(stream, (*value.aim_assist));
            if (!r) return stream.fail(r.error(), "aim_assist");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraPreset, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPreset, Errc>
{
    ::bedrock::protocol::v766::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tracking_radius");
        if (*present0) {
            out.tracking_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "tracking_radius");
                (*out.tracking_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "align_target_and_camera_forward");
        if (*present0) {
            out.align_target_and_camera_forward.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "align_target_and_camera_forward");
                (*out.align_target_and_camera_forward) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "aim_assist");
        if (*present0) {
            out.aim_assist.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "aim_assist");
                (*out.aim_assist) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CameraPreset, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.tracking_radius.has_value());
    if (value.tracking_radius.has_value()) {
        stream.write<float>((*value.tracking_radius));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.yaw_limit_min.has_value());
    if (value.yaw_limit_min.has_value()) {
        stream.write<float>((*value.yaw_limit_min));
    }
    stream.write<bool>(value.yaw_limit_max.has_value());
    if (value.yaw_limit_max.has_value()) {
        stream.write<float>((*value.yaw_limit_max));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.align_target_and_camera_forward.has_value());
    if (value.align_target_and_camera_forward.has_value()) {
        stream.write<bool>((*value.align_target_and_camera_forward));
    }
    stream.write<bool>(value.aim_assist.has_value());
    if (value.aim_assist.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(stream, (*value.aim_assist));
            if (!r) return stream.fail(r.error(), "aim_assist");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CameraPreset, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPreset, Errc>
{
    ::bedrock::protocol::v776::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tracking_radius");
        if (*present0) {
            out.tracking_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "tracking_radius");
                (*out.tracking_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_min");
        if (*present0) {
            out.yaw_limit_min.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_min");
                (*out.yaw_limit_min) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_max");
        if (*present0) {
            out.yaw_limit_max.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_max");
                (*out.yaw_limit_max) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "align_target_and_camera_forward");
        if (*present0) {
            out.align_target_and_camera_forward.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "align_target_and_camera_forward");
                (*out.align_target_and_camera_forward) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "aim_assist");
        if (*present0) {
            out.aim_assist.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "aim_assist");
                (*out.aim_assist) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::CameraPreset, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.tracking_radius.has_value());
    if (value.tracking_radius.has_value()) {
        stream.write<float>((*value.tracking_radius));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.yaw_limit_min.has_value());
    if (value.yaw_limit_min.has_value()) {
        stream.write<float>((*value.yaw_limit_min));
    }
    stream.write<bool>(value.yaw_limit_max.has_value());
    if (value.yaw_limit_max.has_value()) {
        stream.write<float>((*value.yaw_limit_max));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.align_target_and_camera_forward.has_value());
    if (value.align_target_and_camera_forward.has_value()) {
        stream.write<bool>((*value.align_target_and_camera_forward));
    }
    stream.write<bool>(value.aim_assist.has_value());
    if (value.aim_assist.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(stream, (*value.aim_assist));
            if (!r) return stream.fail(r.error(), "aim_assist");
        }
    }
    stream.write<bool>(value.control_scheme.has_value());
    if (value.control_scheme.has_value()) {
        stream.write<std::uint8_t>((*value.control_scheme));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::CameraPreset, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPreset, Errc>
{
    ::bedrock::protocol::v800::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tracking_radius");
        if (*present0) {
            out.tracking_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "tracking_radius");
                (*out.tracking_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_min");
        if (*present0) {
            out.yaw_limit_min.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_min");
                (*out.yaw_limit_min) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_max");
        if (*present0) {
            out.yaw_limit_max.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_max");
                (*out.yaw_limit_max) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "align_target_and_camera_forward");
        if (*present0) {
            out.align_target_and_camera_forward.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "align_target_and_camera_forward");
                (*out.align_target_and_camera_forward) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "aim_assist");
        if (*present0) {
            out.aim_assist.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "aim_assist");
                (*out.aim_assist) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "control_scheme");
        if (*present0) {
            out.control_scheme.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "control_scheme");
                (*out.control_scheme) = static_cast<::bedrock::protocol::Scheme>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::CameraPreset, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.tracking_radius.has_value());
    if (value.tracking_radius.has_value()) {
        stream.write<float>((*value.tracking_radius));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.yaw_limit_min.has_value());
    if (value.yaw_limit_min.has_value()) {
        stream.write<float>((*value.yaw_limit_min));
    }
    stream.write<bool>(value.yaw_limit_max.has_value());
    if (value.yaw_limit_max.has_value()) {
        stream.write<float>((*value.yaw_limit_max));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.aim_assist.has_value());
    if (value.aim_assist.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(stream, (*value.aim_assist));
            if (!r) return stream.fail(r.error(), "aim_assist");
        }
    }
    stream.write<bool>(value.control_scheme.has_value());
    if (value.control_scheme.has_value()) {
        stream.write<std::uint8_t>((*value.control_scheme));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::CameraPreset, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPreset, Errc>
{
    ::bedrock::protocol::v818::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tracking_radius");
        if (*present0) {
            out.tracking_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "tracking_radius");
                (*out.tracking_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_min");
        if (*present0) {
            out.yaw_limit_min.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_min");
                (*out.yaw_limit_min) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_max");
        if (*present0) {
            out.yaw_limit_max.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_max");
                (*out.yaw_limit_max) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "aim_assist");
        if (*present0) {
            out.aim_assist.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "aim_assist");
                (*out.aim_assist) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "control_scheme");
        if (*present0) {
            out.control_scheme.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "control_scheme");
                (*out.control_scheme) = static_cast<::bedrock::protocol::Scheme>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraPreset, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPreset &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.inherit_from);
    stream.write<bool>(value.pos_x.has_value());
    if (value.pos_x.has_value()) {
        stream.write<float>((*value.pos_x));
    }
    stream.write<bool>(value.pos_y.has_value());
    if (value.pos_y.has_value()) {
        stream.write<float>((*value.pos_y));
    }
    stream.write<bool>(value.pos_z.has_value());
    if (value.pos_z.has_value()) {
        stream.write<float>((*value.pos_z));
    }
    stream.write<bool>(value.rot_x.has_value());
    if (value.rot_x.has_value()) {
        stream.write<float>((*value.rot_x));
    }
    stream.write<bool>(value.rot_y.has_value());
    if (value.rot_y.has_value()) {
        stream.write<float>((*value.rot_y));
    }
    stream.write<bool>(value.camera_rotation_speed.has_value());
    if (value.camera_rotation_speed.has_value()) {
        stream.write<float>((*value.camera_rotation_speed));
    }
    stream.write<bool>(value.snap_to_target.has_value());
    if (value.snap_to_target.has_value()) {
        stream.write<bool>((*value.snap_to_target));
    }
    stream.write<bool>(value.horizontal_rotation_limit.has_value());
    if (value.horizontal_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.horizontal_rotation_limit));
            if (!r) return stream.fail(r.error(), "horizontal_rotation_limit");
        }
    }
    stream.write<bool>(value.vertical_rotation_limit.has_value());
    if (value.vertical_rotation_limit.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vertical_rotation_limit));
            if (!r) return stream.fail(r.error(), "vertical_rotation_limit");
        }
    }
    stream.write<bool>(value.continue_targeting.has_value());
    if (value.continue_targeting.has_value()) {
        stream.write<bool>((*value.continue_targeting));
    }
    stream.write<bool>(value.tracking_radius.has_value());
    if (value.tracking_radius.has_value()) {
        stream.write<float>((*value.tracking_radius));
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.radius.has_value());
    if (value.radius.has_value()) {
        stream.write<float>((*value.radius));
    }
    stream.write<bool>(value.yaw_limit_min.has_value());
    if (value.yaw_limit_min.has_value()) {
        stream.write<float>((*value.yaw_limit_min));
    }
    stream.write<bool>(value.yaw_limit_max.has_value());
    if (value.yaw_limit_max.has_value()) {
        stream.write<float>((*value.yaw_limit_max));
    }
    stream.write<bool>(value.listener.has_value());
    if (value.listener.has_value()) {
        stream.write<std::uint8_t>((*value.listener));
    }
    stream.write<bool>(value.player_effects.has_value());
    if (value.player_effects.has_value()) {
        stream.write<bool>((*value.player_effects));
    }
    stream.write<bool>(value.aim_assist.has_value());
    if (value.aim_assist.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::serialize(stream, (*value.aim_assist));
            if (!r) return stream.fail(r.error(), "aim_assist");
        }
    }
    stream.write<bool>(value.control_scheme.has_value());
    if (value.control_scheme.has_value()) {
        stream.write<std::uint8_t>((*value.control_scheme));
    }
    stream.write<bool>(value.apply_inherited_starting_rotation);
    stream.write<bool>(value.starting_rot.has_value());
    if (value.starting_rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.starting_rot));
            if (!r) return stream.fail(r.error(), "starting_rot");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraPreset, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPreset, Errc>
{
    ::bedrock::protocol::CameraPreset out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "inherit_from");
        out.inherit_from = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_x");
        if (*present0) {
            out.pos_x.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_x");
                (*out.pos_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_y");
        if (*present0) {
            out.pos_y.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_y");
                (*out.pos_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos_z");
        if (*present0) {
            out.pos_z.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "pos_z");
                (*out.pos_z) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot_x");
        if (*present0) {
            out.rot_x.emplace();
            {
                auto v = stream.read<float>();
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
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "rot_y");
                (*out.rot_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "camera_rotation_speed");
        if (*present0) {
            out.camera_rotation_speed.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "camera_rotation_speed");
                (*out.camera_rotation_speed) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "snap_to_target");
        if (*present0) {
            out.snap_to_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "snap_to_target");
                (*out.snap_to_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "horizontal_rotation_limit");
        if (*present0) {
            out.horizontal_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "horizontal_rotation_limit");
                (*out.horizontal_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vertical_rotation_limit");
        if (*present0) {
            out.vertical_rotation_limit.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vertical_rotation_limit");
                (*out.vertical_rotation_limit) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "continue_targeting");
        if (*present0) {
            out.continue_targeting.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "continue_targeting");
                (*out.continue_targeting) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tracking_radius");
        if (*present0) {
            out.tracking_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "tracking_radius");
                (*out.tracking_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "radius");
        if (*present0) {
            out.radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "radius");
                (*out.radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_min");
        if (*present0) {
            out.yaw_limit_min.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_min");
                (*out.yaw_limit_min) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "yaw_limit_max");
        if (*present0) {
            out.yaw_limit_max.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "yaw_limit_max");
                (*out.yaw_limit_max) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "listener");
        if (*present0) {
            out.listener.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "listener");
                (*out.listener) = static_cast<::bedrock::protocol::CameraPreset_nested::AudioListener>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_effects");
        if (*present0) {
            out.player_effects.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "player_effects");
                (*out.player_effects) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "aim_assist");
        if (*present0) {
            out.aim_assist.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "aim_assist");
                (*out.aim_assist) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "control_scheme");
        if (*present0) {
            out.control_scheme.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "control_scheme");
                (*out.control_scheme) = static_cast<::bedrock::protocol::Scheme>(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "apply_inherited_starting_rotation");
        out.apply_inherited_starting_rotation = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "starting_rot");
        if (*present0) {
            out.starting_rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "starting_rot");
                (*out.starting_rot) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CameraPresets, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CameraPreset, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CameraPresets, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraPresets, Errc>
{
    ::bedrock::protocol::v407::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CameraPreset, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CameraPresets, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v712::CameraPreset, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::CameraPresets, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPresets, Errc>
{
    ::bedrock::protocol::v712::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v712::CameraPreset, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::CameraPresets, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v729::CameraPreset, 729>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::CameraPresets, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPresets, Errc>
{
    ::bedrock::protocol::v729::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v729::CameraPreset, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::CameraPresets, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v748::CameraPreset, 748>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::CameraPresets, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPresets, Errc>
{
    ::bedrock::protocol::v748::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v748::CameraPreset, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraPresets, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v766::CameraPreset, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraPresets, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPresets, Errc>
{
    ::bedrock::protocol::v766::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::CameraPreset, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CameraPresets, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v776::CameraPreset, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CameraPresets, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPresets, Errc>
{
    ::bedrock::protocol::v776::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v776::CameraPreset, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::CameraPresets, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v800::CameraPreset, 800>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::CameraPresets, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPresets, Errc>
{
    ::bedrock::protocol::v800::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v800::CameraPreset, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::CameraPresets, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v818::CameraPreset, 818>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::CameraPresets, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPresets, Errc>
{
    ::bedrock::protocol::v818::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v818::CameraPreset, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraPresets, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPresets &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::CameraPreset, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraPresets, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPresets, Errc>
{
    ::bedrock::protocol::CameraPresets out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraPreset, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v575::CameraPresetsPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 575>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v575::CameraPresetsPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v575::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::CameraPresetsPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::CameraPresets, 407>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v618::CameraPresetsPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v618::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::CameraPresets, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CameraPresetsPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v712::CameraPresets, 712>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::CameraPresetsPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v712::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v712::CameraPresets, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::CameraPresetsPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v729::CameraPresets, 729>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::CameraPresetsPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v729::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v729::CameraPresets, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::CameraPresetsPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v748::CameraPresets, 748>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::CameraPresetsPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v748::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v748::CameraPresets, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraPresetsPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v766::CameraPresets, 766>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraPresetsPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v766::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v766::CameraPresets, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CameraPresetsPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v776::CameraPresets, 776>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CameraPresetsPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v776::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v776::CameraPresets, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::CameraPresetsPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v800::CameraPresets, 800>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::CameraPresetsPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v800::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v800::CameraPresets, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::CameraPresetsPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v818::CameraPresets, 818>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::CameraPresetsPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::v818::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v818::CameraPresets, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraPresetsPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPresetsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CameraPresets, 2193>::serialize(stream, value.camera_presets);
        if (!r) return stream.fail(r.error(), "camera_presets");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraPresetsPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPresetsPacket, Errc>
{
    ::bedrock::protocol::CameraPresetsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CameraPresets, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_presets");
        out.camera_presets = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.camera_id);
    stream.writeVarInt<std::int64_t>(value.target_player_id);
    return {};
}

auto Serializer<::bedrock::protocol::CameraPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPacket, Errc>
{
    ::bedrock::protocol::CameraPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "camera_id");
        out.camera_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player_id");
        out.target_player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::CameraShakePacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::CameraShakePacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.intensity);
    stream.write<float>(value.seconds);
    stream.write<std::uint8_t>(value.shake_type);
    return {};
}

auto Serializer<::bedrock::protocol::v419::CameraShakePacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::CameraShakePacket, Errc>
{
    ::bedrock::protocol::v419::CameraShakePacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "intensity");
        out.intensity = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "seconds");
        out.seconds = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "shake_type");
        out.shake_type = static_cast<::bedrock::protocol::CameraShakeType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraShakePacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraShakePacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.intensity);
    stream.write<float>(value.seconds);
    stream.write<std::uint8_t>(value.shake_type);
    stream.write<std::uint8_t>(value.shake_action);
    return {};
}

auto Serializer<::bedrock::protocol::CameraShakePacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraShakePacket, Errc>
{
    ::bedrock::protocol::CameraShakePacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "intensity");
        out.intensity = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "seconds");
        out.seconds = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "shake_type");
        out.shake_type = static_cast<::bedrock::protocol::CameraShakeType>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "shake_action");
        out.shake_action = static_cast<::bedrock::protocol::CameraShakeAction>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PriorityData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PriorityData &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.preset_idx);
    stream.write<std::int32_t>(value.category_idx);
    stream.write<std::int32_t>(value.actor_idx);
    stream.write<std::int32_t>(value.priority);
    return {};
}

auto Serializer<::bedrock::protocol::PriorityData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PriorityData, Errc>
{
    ::bedrock::protocol::PriorityData out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "preset_idx");
        out.preset_idx = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "category_idx");
        out.category_idx = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "actor_idx");
        out.actor_idx = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistActorPriorityPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistActorPriorityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.priorities.size());
    for (std::size_t i0 = 0; const auto &e0 : value.priorities) {
        {
            auto r = Serializer<::bedrock::protocol::PriorityData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "priorities", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistActorPriorityPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistActorPriorityPacket, Errc>
{
    ::bedrock::protocol::CameraAimAssistActorPriorityPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "priorities");
        out.priorities.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.priorities.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PriorityData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "priorities", i0);
                out.priorities.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientCameraAimAssistPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCameraAimAssistPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.camera_preset_id);
    stream.write<std::uint8_t>(value.action);
    stream.write<bool>(value.allow_aim_assist);
    return {};
}

auto Serializer<::bedrock::protocol::ClientCameraAimAssistPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCameraAimAssistPacket, Errc>
{
    ::bedrock::protocol::ClientCameraAimAssistPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "camera_preset_id");
        out.camera_preset_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::ClientCameraAimAssistPacketAction>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_aim_assist");
        out.allow_aim_assist = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::CameraAimAssistPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraAimAssistPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.view_angle);
        if (!r) return stream.fail(r.error(), "view_angle");
    }
    stream.write<float>(value.distance);
    stream.write<std::uint8_t>(value.target_mode);
    stream.write<std::uint8_t>(value.action);
    return {};
}

auto Serializer<::bedrock::protocol::v729::CameraAimAssistPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraAimAssistPacket, Errc>
{
    ::bedrock::protocol::v729::CameraAimAssistPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "view_angle");
        out.view_angle = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "distance");
        out.distance = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "target_mode");
        out.target_mode = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::Action>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.preset_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.view_angle);
        if (!r) return stream.fail(r.error(), "view_angle");
    }
    stream.write<float>(value.distance);
    stream.write<std::uint8_t>(value.target_mode);
    stream.write<std::uint8_t>(value.action);
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPacket, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "preset_id");
        out.preset_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "view_angle");
        out.view_angle = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "distance");
        out.distance = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "target_mode");
        out.target_mode = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::Action>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.preset_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.view_angle);
        if (!r) return stream.fail(r.error(), "view_angle");
    }
    stream.write<float>(value.distance);
    stream.write<std::uint8_t>(value.target_mode);
    stream.write<std::uint8_t>(value.action);
    stream.write<bool>(value.show_debug_render);
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPacket, Errc>
{
    ::bedrock::protocol::CameraAimAssistPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "preset_id");
        out.preset_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "view_angle");
        out.view_angle = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "distance");
        out.distance = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "target_mode");
        out.target_mode = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::CameraAimAssistPacket_nested::Action>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_debug_render");
        out.show_debug_render = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entities.size());
    for (const auto &[k0, v0] : value.entities) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.blocks.size());
    for (const auto &[k0, v0] : value.blocks) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.write<bool>(value.entity_default.has_value());
    if (value.entity_default.has_value()) {
        stream.write<std::int32_t>((*value.entity_default));
    }
    stream.write<bool>(value.block_default.has_value());
    if (value.block_default.has_value()) {
        stream.write<std::int32_t>((*value.block_default));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entities");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                element0 = *v;
            }
            out.entities[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "blocks");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                element0 = *v;
            }
            out.blocks[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_default");
        if (*present0) {
            out.entity_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entity_default");
                (*out.entity_default) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "block_default");
        if (*present0) {
            out.block_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "block_default");
                (*out.block_default) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entities.size());
    for (const auto &[k0, v0] : value.entities) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.blocks.size());
    for (const auto &[k0, v0] : value.blocks) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.block_tags.size());
    for (const auto &[k0, v0] : value.block_tags) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.write<bool>(value.entity_default.has_value());
    if (value.entity_default.has_value()) {
        stream.write<std::int32_t>((*value.entity_default));
    }
    stream.write<bool>(value.block_default.has_value());
    if (value.block_default.has_value()) {
        stream.write<std::int32_t>((*value.block_default));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, Errc>
{
    ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entities");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                element0 = *v;
            }
            out.entities[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "blocks");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                element0 = *v;
            }
            out.blocks[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_tags");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_tags", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "block_tags", i0);
                element0 = *v;
            }
            out.block_tags[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_default");
        if (*present0) {
            out.entity_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entity_default");
                (*out.entity_default) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "block_default");
        if (*present0) {
            out.block_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "block_default");
                (*out.block_default) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entities.size());
    for (const auto &[k0, v0] : value.entities) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.blocks.size());
    for (const auto &[k0, v0] : value.blocks) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.block_tags.size());
    for (const auto &[k0, v0] : value.block_tags) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.writeVarInt<std::uint32_t>(value.entity_type_families.size());
    for (const auto &[k0, v0] : value.entity_type_families) {
        stream.write(k0);
        stream.write<std::int32_t>(v0);
    }
    stream.write<bool>(value.entity_default.has_value());
    if (value.entity_default.has_value()) {
        stream.write<std::int32_t>((*value.entity_default));
    }
    stream.write<bool>(value.block_default.has_value());
    if (value.block_default.has_value()) {
        stream.write<std::int32_t>((*value.block_default));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCategoryPriorities, Errc>
{
    ::bedrock::protocol::CameraAimAssistCategoryPriorities out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entities");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entities", i0);
                element0 = *v;
            }
            out.entities[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "blocks");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "blocks", i0);
                element0 = *v;
            }
            out.blocks[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_tags");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_tags", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "block_tags", i0);
                element0 = *v;
            }
            out.block_tags[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_type_families");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::int32_t>::key_type key0{};
            std::map<std::string, std::int32_t>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "entity_type_families", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entity_type_families", i0);
                element0 = *v;
            }
            out.entity_type_families[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_default");
        if (*present0) {
            out.entity_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "entity_default");
                (*out.entity_default) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "block_default");
        if (*present0) {
            out.block_default.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "block_default");
                (*out.block_default) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766>::serialize(stream, value.priorities);
        if (!r) return stream.fail(r.error(), "priorities");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "priorities");
        out.priorities = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898>::serialize(stream, value.priorities);
        if (!r) return stream.fail(r.error(), "priorities");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, Errc>
{
    ::bedrock::protocol::v898::CameraAimAssistCategoryDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "priorities");
        out.priorities = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924>::serialize(stream, value.priorities);
        if (!r) return stream.fail(r.error(), "priorities");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCategoryDefinition, Errc>
{
    ::bedrock::protocol::CameraAimAssistCategoryDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "priorities");
        out.priorities = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.block_exclusion_list.size());
    for (const auto &e0 : value.block_exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.actor_exclusion_list.size());
    for (const auto &e0 : value.actor_exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.block_tag_exclusion_list.size());
    for (const auto &e0 : value.block_tag_exclusion_list) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, Errc>
{
    ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_exclusion_list");
        out.block_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_exclusion_list", i0);
                out.block_exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actor_exclusion_list");
        out.actor_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actor_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "actor_exclusion_list", i0);
                out.actor_exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_tag_exclusion_list");
        out.block_tag_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_tag_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_tag_exclusion_list", i0);
                out.block_tag_exclusion_list.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.block_exclusion_list.size());
    for (const auto &e0 : value.block_exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.actor_exclusion_list.size());
    for (const auto &e0 : value.actor_exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.block_tag_exclusion_list.size());
    for (const auto &e0 : value.block_tag_exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.entity_type_family_exclusion_list.size());
    for (const auto &e0 : value.entity_type_family_exclusion_list) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, Errc>
{
    ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_exclusion_list");
        out.block_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_exclusion_list", i0);
                out.block_exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actor_exclusion_list");
        out.actor_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actor_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "actor_exclusion_list", i0);
                out.actor_exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_tag_exclusion_list");
        out.block_tag_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_tag_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "block_tag_exclusion_list", i0);
                out.block_tag_exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_type_family_exclusion_list");
        out.entity_type_family_exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_type_family_exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "entity_type_family_exclusion_list", i0);
                out.entity_type_family_exclusion_list.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.identifier);
    stream.write(value.categories);
    stream.writeVarInt<std::uint32_t>(value.exclusion_list.size());
    for (const auto &e0 : value.exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.liquid_targeting_list.size());
    for (const auto &e0 : value.liquid_targeting_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.item_settings.size());
    for (const auto &[k0, v0] : value.item_settings) {
        stream.write(k0);
        stream.write(v0);
    }
    stream.write<bool>(value.default_item_settings.has_value());
    if (value.default_item_settings.has_value()) {
        stream.write((*value.default_item_settings));
    }
    stream.write<bool>(value.hand_settings.has_value());
    if (value.hand_settings.has_value()) {
        stream.write((*value.hand_settings));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistPresetDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "categories");
        out.categories = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "exclusion_list");
        out.exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "exclusion_list", i0);
                out.exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "liquid_targeting_list");
        out.liquid_targeting_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.liquid_targeting_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "liquid_targeting_list", i0);
                out.liquid_targeting_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "item_settings");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::string>::key_type key0{};
            std::map<std::string, std::string>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                element0 = std::move(*v);
            }
            out.item_settings[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_item_settings");
        if (*present0) {
            out.default_item_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "default_item_settings");
                (*out.default_item_settings) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "hand_settings");
        if (*present0) {
            out.hand_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "hand_settings");
                (*out.hand_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.identifier);
    stream.writeVarInt<std::uint32_t>(value.exclusion_list.size());
    for (const auto &e0 : value.exclusion_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.liquid_targeting_list.size());
    for (const auto &e0 : value.liquid_targeting_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.item_settings.size());
    for (const auto &[k0, v0] : value.item_settings) {
        stream.write(k0);
        stream.write(v0);
    }
    stream.write<bool>(value.default_item_settings.has_value());
    if (value.default_item_settings.has_value()) {
        stream.write((*value.default_item_settings));
    }
    stream.write<bool>(value.hand_settings.has_value());
    if (value.hand_settings.has_value()) {
        stream.write((*value.hand_settings));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, Errc>
{
    ::bedrock::protocol::v776::CameraAimAssistPresetDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "exclusion_list");
        out.exclusion_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.exclusion_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "exclusion_list", i0);
                out.exclusion_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "liquid_targeting_list");
        out.liquid_targeting_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.liquid_targeting_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "liquid_targeting_list", i0);
                out.liquid_targeting_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "item_settings");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::string>::key_type key0{};
            std::map<std::string, std::string>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                element0 = std::move(*v);
            }
            out.item_settings[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_item_settings");
        if (*present0) {
            out.default_item_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "default_item_settings");
                (*out.default_item_settings) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "hand_settings");
        if (*present0) {
            out.hand_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "hand_settings");
                (*out.hand_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.identifier);
    {
        auto r = Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898>::serialize(stream, value.exclusion_settings);
        if (!r) return stream.fail(r.error(), "exclusion_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.liquid_targeting_list.size());
    for (const auto &e0 : value.liquid_targeting_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.item_settings.size());
    for (const auto &[k0, v0] : value.item_settings) {
        stream.write(k0);
        stream.write(v0);
    }
    stream.write<bool>(value.default_item_settings.has_value());
    if (value.default_item_settings.has_value()) {
        stream.write((*value.default_item_settings));
    }
    stream.write<bool>(value.hand_settings.has_value());
    if (value.hand_settings.has_value()) {
        stream.write((*value.hand_settings));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, Errc>
{
    ::bedrock::protocol::v898::CameraAimAssistPresetDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "exclusion_settings");
        out.exclusion_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "liquid_targeting_list");
        out.liquid_targeting_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.liquid_targeting_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "liquid_targeting_list", i0);
                out.liquid_targeting_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "item_settings");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::string>::key_type key0{};
            std::map<std::string, std::string>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                element0 = std::move(*v);
            }
            out.item_settings[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_item_settings");
        if (*present0) {
            out.default_item_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "default_item_settings");
                (*out.default_item_settings) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "hand_settings");
        if (*present0) {
            out.hand_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "hand_settings");
                (*out.hand_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.identifier);
    {
        auto r = Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924>::serialize(stream, value.exclusion_settings);
        if (!r) return stream.fail(r.error(), "exclusion_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.liquid_targeting_list.size());
    for (const auto &e0 : value.liquid_targeting_list) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.item_settings.size());
    for (const auto &[k0, v0] : value.item_settings) {
        stream.write(k0);
        stream.write(v0);
    }
    stream.write<bool>(value.default_item_settings.has_value());
    if (value.default_item_settings.has_value()) {
        stream.write((*value.default_item_settings));
    }
    stream.write<bool>(value.hand_settings.has_value());
    if (value.hand_settings.has_value()) {
        stream.write((*value.hand_settings));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetDefinition, Errc>
{
    ::bedrock::protocol::CameraAimAssistPresetDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "exclusion_settings");
        out.exclusion_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "liquid_targeting_list");
        out.liquid_targeting_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.liquid_targeting_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "liquid_targeting_list", i0);
                out.liquid_targeting_list.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "item_settings");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::string>::key_type key0{};
            std::map<std::string, std::string>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "item_settings", i0);
                element0 = std::move(*v);
            }
            out.item_settings[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_item_settings");
        if (*present0) {
            out.default_item_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "default_item_settings");
                (*out.default_item_settings) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "hand_settings");
        if (*present0) {
            out.hand_settings.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "hand_settings");
                (*out.hand_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.identifier);
    stream.writeVarInt<std::uint32_t>(value.categories.size());
    for (std::size_t i0 = 0; const auto &e0 : value.categories) {
        {
            auto r = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "categories", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "categories");
        out.categories.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.categories.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "categories", i0);
                out.categories.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.categories.size());
    for (std::size_t i0 = 0; const auto &e0 : value.categories) {
        {
            auto r = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "categories", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, Errc>
{
    ::bedrock::protocol::v766::CameraAimAssistPresetsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "categories");
        out.categories.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.categories.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "categories", i0);
                out.categories.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.categories.size());
    for (std::size_t i0 = 0; const auto &e0 : value.categories) {
        {
            auto r = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "categories", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.operation);
    return {};
}

auto Serializer<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, Errc>
{
    ::bedrock::protocol::v776::CameraAimAssistPresetsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "categories");
        out.categories.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.categories.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "categories", i0);
                out.categories.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.categories.size());
    for (std::size_t i0 = 0; const auto &e0 : value.categories) {
        {
            auto r = Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "categories", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.operation);
    return {};
}

auto Serializer<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, Errc>
{
    ::bedrock::protocol::v898::CameraAimAssistPresetsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "categories");
        out.categories.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.categories.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "categories", i0);
                out.categories.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetsPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.categories.size());
    for (std::size_t i0 = 0; const auto &e0 : value.categories) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "categories", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.presets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.presets) {
        {
            auto r = Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "presets", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.operation);
    return {};
}

auto Serializer<::bedrock::protocol::CameraAimAssistPresetsPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetsPacket, Errc>
{
    ::bedrock::protocol::CameraAimAssistPresetsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "categories");
        out.categories.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.categories.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "categories", i0);
                out.categories.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "presets");
        out.presets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.presets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presets", i0);
                out.presets.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.preset_index);
    stream.write<bool>(value.ease.has_value());
    if (value.ease.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::serialize(stream, (*value.ease));
            if (!r) return stream.fail(r.error(), "ease");
        }
    }
    stream.write<bool>(value.pos.has_value());
    if (value.pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::serialize(stream, (*value.pos));
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    stream.write<bool>(value.rot.has_value());
    if (value.rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::serialize(stream, (*value.rot));
            if (!r) return stream.fail(r.error(), "rot");
        }
    }
    stream.write<bool>(value.facing.has_value());
    if (value.facing.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::serialize(stream, (*value.facing));
            if (!r) return stream.fail(r.error(), "facing");
        }
    }
    stream.write<bool>(value.default_.has_value());
    if (value.default_.has_value()) {
        stream.write<bool>((*value.default_));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetInstruction, Errc>
{
    ::bedrock::protocol::v407::SetInstruction out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "preset_index");
        out.preset_index = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "ease");
        if (*present0) {
            out.ease.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ease");
                (*out.ease) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos");
        if (*present0) {
            out.pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pos");
                (*out.pos) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot");
        if (*present0) {
            out.rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rot");
                (*out.rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "facing");
        if (*present0) {
            out.facing.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "facing");
                (*out.facing) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_");
        if (*present0) {
            out.default_.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "default_");
                (*out.default_) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::SetInstruction, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::SetInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.preset_index);
    stream.write<bool>(value.ease.has_value());
    if (value.ease.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::serialize(stream, (*value.ease));
            if (!r) return stream.fail(r.error(), "ease");
        }
    }
    stream.write<bool>(value.pos.has_value());
    if (value.pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::serialize(stream, (*value.pos));
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    stream.write<bool>(value.rot.has_value());
    if (value.rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::serialize(stream, (*value.rot));
            if (!r) return stream.fail(r.error(), "rot");
        }
    }
    stream.write<bool>(value.facing.has_value());
    if (value.facing.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::serialize(stream, (*value.facing));
            if (!r) return stream.fail(r.error(), "facing");
        }
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.default_.has_value());
    if (value.default_.has_value()) {
        stream.write<bool>((*value.default_));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::SetInstruction, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::SetInstruction, Errc>
{
    ::bedrock::protocol::v712::SetInstruction out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "preset_index");
        out.preset_index = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "ease");
        if (*present0) {
            out.ease.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ease");
                (*out.ease) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos");
        if (*present0) {
            out.pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pos");
                (*out.pos) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot");
        if (*present0) {
            out.rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rot");
                (*out.rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "facing");
        if (*present0) {
            out.facing.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "facing");
                (*out.facing) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_");
        if (*present0) {
            out.default_.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "default_");
                (*out.default_) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::SetInstruction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::SetInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.preset_index);
    stream.write<bool>(value.ease.has_value());
    if (value.ease.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::serialize(stream, (*value.ease));
            if (!r) return stream.fail(r.error(), "ease");
        }
    }
    stream.write<bool>(value.pos.has_value());
    if (value.pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::serialize(stream, (*value.pos));
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    stream.write<bool>(value.rot.has_value());
    if (value.rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::serialize(stream, (*value.rot));
            if (!r) return stream.fail(r.error(), "rot");
        }
    }
    stream.write<bool>(value.facing.has_value());
    if (value.facing.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::serialize(stream, (*value.facing));
            if (!r) return stream.fail(r.error(), "facing");
        }
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.default_.has_value());
    if (value.default_.has_value()) {
        stream.write<bool>((*value.default_));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::SetInstruction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::SetInstruction, Errc>
{
    ::bedrock::protocol::v748::SetInstruction out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "preset_index");
        out.preset_index = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "ease");
        if (*present0) {
            out.ease.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ease");
                (*out.ease) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos");
        if (*present0) {
            out.pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pos");
                (*out.pos) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot");
        if (*present0) {
            out.rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rot");
                (*out.rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "facing");
        if (*present0) {
            out.facing.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "facing");
                (*out.facing) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_");
        if (*present0) {
            out.default_.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "default_");
                (*out.default_) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::EaseOption &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.easing_type);
        if (static_cast<::bedrock::protocol::EasingType>(w) != value.easing_type) return stream.fail(Errc::out_of_range, "easing_type");
        stream.write<std::uint8_t>(w);
    }
    stream.write<float>(value.easing_time);
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::EaseOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::EaseOption out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "easing_type");
        out.easing_type = static_cast<::bedrock::protocol::EasingType>(*v);
        if (static_cast<std::uint8_t>(out.easing_type) != *v) return stream.fail(Errc::out_of_range, "easing_type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "easing_time");
        out.easing_time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::PosOption &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::PosOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::PosOption out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::RotOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.rot_x);
    stream.write<float>(value.rot_y);
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::RotOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::RotOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rot_x");
        out.rot_x = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rot_y");
        out.rot_y = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::FacingOption &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.facing_pos);
        if (!r) return stream.fail(r.error(), "facing_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::FacingOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::FacingOption out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "facing_pos");
        out.facing_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.view_offset_x);
    stream.write<float>(value.view_offset_y);
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "view_offset_x");
        out.view_offset_x = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "view_offset_y");
        out.view_offset_y = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.entity_offset_x);
    stream.write<float>(value.entity_offset_y);
    stream.write<float>(value.entity_offset_z);
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, Errc>
{
    ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "entity_offset_x");
        out.entity_offset_x = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "entity_offset_y");
        out.entity_offset_y = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "entity_offset_z");
        out.entity_offset_z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.preset_index);
    stream.write<bool>(value.ease.has_value());
    if (value.ease.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::serialize(stream, (*value.ease));
            if (!r) return stream.fail(r.error(), "ease");
        }
    }
    stream.write<bool>(value.pos.has_value());
    if (value.pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::serialize(stream, (*value.pos));
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    stream.write<bool>(value.rot.has_value());
    if (value.rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::serialize(stream, (*value.rot));
            if (!r) return stream.fail(r.error(), "rot");
        }
    }
    stream.write<bool>(value.facing.has_value());
    if (value.facing.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::serialize(stream, (*value.facing));
            if (!r) return stream.fail(r.error(), "facing");
        }
    }
    stream.write<bool>(value.view_offset.has_value());
    if (value.view_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::serialize(stream, (*value.view_offset));
            if (!r) return stream.fail(r.error(), "view_offset");
        }
    }
    stream.write<bool>(value.entity_offset.has_value());
    if (value.entity_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::serialize(stream, (*value.entity_offset));
            if (!r) return stream.fail(r.error(), "entity_offset");
        }
    }
    stream.write<bool>(value.default_.has_value());
    if (value.default_.has_value()) {
        stream.write<bool>((*value.default_));
    }
    stream.write<bool>(value.remove_ignore_starting_values_component);
    return {};
}

auto Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction, Errc>
{
    ::bedrock::protocol::SetInstruction out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "preset_index");
        out.preset_index = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "ease");
        if (*present0) {
            out.ease.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ease");
                (*out.ease) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos");
        if (*present0) {
            out.pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::PosOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pos");
                (*out.pos) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rot");
        if (*present0) {
            out.rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::RotOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rot");
                (*out.rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "facing");
        if (*present0) {
            out.facing.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::FacingOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "facing");
                (*out.facing) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "view_offset");
        if (*present0) {
            out.view_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "view_offset");
                (*out.view_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "entity_offset");
        if (*present0) {
            out.entity_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_offset");
                (*out.entity_offset) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "default_");
        if (*present0) {
            out.default_.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "default_");
                (*out.default_) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "remove_ignore_starting_values_component");
        out.remove_ignore_starting_values_component = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::FadeInstruction_nested::TimeOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FadeInstruction_nested::TimeOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.fade_in_time);
    stream.write<float>(value.hold_time);
    stream.write<float>(value.fade_out_time);
    return {};
}

auto Serializer<::bedrock::protocol::FadeInstruction_nested::TimeOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FadeInstruction_nested::TimeOption, Errc>
{
    ::bedrock::protocol::FadeInstruction_nested::TimeOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fade_in_time");
        out.fade_in_time = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "hold_time");
        out.hold_time = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fade_out_time");
        out.fade_out_time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FadeInstruction_nested::ColorOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.red);
    stream.write<float>(value.green);
    stream.write<float>(value.blue);
    return {};
}

auto Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FadeInstruction_nested::ColorOption, Errc>
{
    ::bedrock::protocol::FadeInstruction_nested::ColorOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "red");
        out.red = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "green");
        out.green = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blue");
        out.blue = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FadeInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.time.has_value());
    if (value.time.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction_nested::TimeOption, 407>::serialize(stream, (*value.time));
            if (!r) return stream.fail(r.error(), "time");
        }
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407>::serialize(stream, (*value.color));
            if (!r) return stream.fail(r.error(), "color");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FadeInstruction, Errc>
{
    ::bedrock::protocol::FadeInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time");
        if (*present0) {
            out.time.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction_nested::TimeOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "time");
                (*out.time) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TargetInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.target_center_offset.has_value());
    if (value.target_center_offset.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.target_center_offset));
            if (!r) return stream.fail(r.error(), "target_center_offset");
        }
    }
    stream.write<std::int64_t>(value.target_actor_id);
    return {};
}

auto Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TargetInstruction, Errc>
{
    ::bedrock::protocol::TargetInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target_center_offset");
        if (*present0) {
            out.target_center_offset.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target_center_offset");
                (*out.target_center_offset) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_actor_id");
        out.target_actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::FovInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FovInstruction &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.fov);
    stream.write<float>(value.fov_ease_time);
    {
        const auto w = static_cast<std::uint8_t>(value.fov_ease_type);
        if (static_cast<::bedrock::protocol::EasingType>(w) != value.fov_ease_type) return stream.fail(Errc::out_of_range, "fov_ease_type");
        stream.write<std::uint8_t>(w);
    }
    stream.write<bool>(value.fov_clear);
    return {};
}

auto Serializer<::bedrock::protocol::FovInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FovInstruction, Errc>
{
    ::bedrock::protocol::FovInstruction out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fov");
        out.fov = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fov_ease_time");
        out.fov_ease_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "fov_ease_type");
        out.fov_ease_type = static_cast<::bedrock::protocol::EasingType>(*v);
        if (static_cast<std::uint8_t>(out.fov_ease_type) != *v) return stream.fail(Errc::out_of_range, "fov_ease_type");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "fov_clear");
        out.fov_clear = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::FovInstruction, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FovInstruction &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.fov);
    stream.write<float>(value.fov_ease_time);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.fov_ease_type);
        if (!r) return stream.fail(r.error(), "fov_ease_type");
    }
    stream.write<bool>(value.fov_clear);
    return {};
}

auto Serializer<::bedrock::protocol::FovInstruction, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FovInstruction, Errc>
{
    ::bedrock::protocol::FovInstruction out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fov");
        out.fov = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fov_ease_time");
        out.fov_ease_time = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "fov_ease_type");
        out.fov_ease_type = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "fov_clear");
        out.fov_clear = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AttachToEntityInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.attach_to_entity_id);
    return {};
}

auto Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttachToEntityInstruction, Errc>
{
    ::bedrock::protocol::AttachToEntityInstruction out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "attach_to_entity_id");
        out.attach_to_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::AttachToEntityInstruction &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.attach_to_entity_id);
    stream.write<std::int32_t>(value.actor_locator);
    return {};
}

auto Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::AttachToEntityInstruction, Errc>
{
    ::bedrock::protocol::v924::AttachToEntityInstruction out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "attach_to_entity_id");
        out.attach_to_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "actor_locator");
        out.actor_locator = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.rotation_key_frame_value);
        if (!r) return stream.fail(r.error(), "rotation_key_frame_value");
    }
    stream.write<float>(value.rotation_key_frame_time);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, Errc>
{
    ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rotation_key_frame_value");
        out.rotation_key_frame_value = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation_key_frame_time");
        out.rotation_key_frame_time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SplineInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SplineInstruction &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.total_time);
    stream.write<std::uint8_t>(value.curve_type);
    stream.writeVarInt<std::uint32_t>(value.curve.size());
    for (std::size_t i0 = 0; const auto &e0 : value.curve) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "curve", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.progress_key_frames.size());
    for (std::size_t i0 = 0; const auto &e0 : value.progress_key_frames) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "progress_key_frames", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.spline_rotation_option.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_rotation_option) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_rotation_option", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SplineInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SplineInstruction, Errc>
{
    ::bedrock::protocol::v407::SplineInstruction out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "total_time");
        out.total_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "curve_type");
        out.curve_type = static_cast<::bedrock::protocol::SplineType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "curve");
        out.curve.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.curve.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "curve", i0);
                out.curve.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "progress_key_frames");
        out.progress_key_frames.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.progress_key_frames.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "progress_key_frames", i0);
                out.progress_key_frames.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_rotation_option");
        out.spline_rotation_option.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_rotation_option.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_rotation_option", i0);
                out.spline_rotation_option.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.rotation_key_frame_value);
        if (!r) return stream.fail(r.error(), "rotation_key_frame_value");
    }
    stream.write<float>(value.rotation_key_frame_time);
    {
        const auto w = static_cast<std::uint8_t>(value.rotation_key_frames_easing_func);
        if (static_cast<::bedrock::protocol::EasingType>(w) != value.rotation_key_frames_easing_func) return stream.fail(Errc::out_of_range, "rotation_key_frames_easing_func");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, Errc>
{
    ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rotation_key_frame_value");
        out.rotation_key_frame_value = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation_key_frame_time");
        out.rotation_key_frame_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation_key_frames_easing_func");
        out.rotation_key_frames_easing_func = static_cast<::bedrock::protocol::EasingType>(*v);
        if (static_cast<std::uint8_t>(out.rotation_key_frames_easing_func) != *v) return stream.fail(Errc::out_of_range, "rotation_key_frames_easing_func");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.rotation_key_frame_value);
        if (!r) return stream.fail(r.error(), "rotation_key_frame_value");
    }
    stream.write<float>(value.rotation_key_frame_time);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.rotation_key_frames_easing_func);
        if (!r) return stream.fail(r.error(), "rotation_key_frames_easing_func");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, Errc>
{
    ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rotation_key_frame_value");
        out.rotation_key_frame_value = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation_key_frame_time");
        out.rotation_key_frame_time = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rotation_key_frames_easing_func");
        out.rotation_key_frames_easing_func = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.progress_key_frame_value);
    stream.write<float>(value.progress_key_frame_time);
    {
        const auto w = static_cast<std::uint8_t>(value.progress_key_frames_easing_func);
        if (static_cast<::bedrock::protocol::EasingType>(w) != value.progress_key_frames_easing_func) return stream.fail(Errc::out_of_range, "progress_key_frames_easing_func");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, Errc>
{
    ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "progress_key_frame_value");
        out.progress_key_frame_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "progress_key_frame_time");
        out.progress_key_frame_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "progress_key_frames_easing_func");
        out.progress_key_frames_easing_func = static_cast<::bedrock::protocol::EasingType>(*v);
        if (static_cast<std::uint8_t>(out.progress_key_frames_easing_func) != *v) return stream.fail(Errc::out_of_range, "progress_key_frames_easing_func");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.progress_key_frame_value);
    stream.write<float>(value.progress_key_frame_time);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.progress_key_frames_easing_func);
        if (!r) return stream.fail(r.error(), "progress_key_frames_easing_func");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, Errc>
{
    ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "progress_key_frame_value");
        out.progress_key_frame_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "progress_key_frame_time");
        out.progress_key_frame_time = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "progress_key_frames_easing_func");
        out.progress_key_frames_easing_func = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.total_time);
    stream.write<std::uint8_t>(value.curve_type);
    stream.writeVarInt<std::uint32_t>(value.curve.size());
    for (std::size_t i0 = 0; const auto &e0 : value.curve) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "curve", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.progress_key_frames.size());
    for (std::size_t i0 = 0; const auto &e0 : value.progress_key_frames) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "progress_key_frames", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.spline_rotation_option.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_rotation_option) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_rotation_option", i0);
        }
        ++i0;
    }
    stream.write(value.spline_identifier);
    stream.write<bool>(value.load_from_json);
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction, Errc>
{
    ::bedrock::protocol::SplineInstruction out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "total_time");
        out.total_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "curve_type");
        out.curve_type = static_cast<::bedrock::protocol::SplineType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "curve");
        out.curve.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.curve.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "curve", i0);
                out.curve.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "progress_key_frames");
        out.progress_key_frames.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.progress_key_frames.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "progress_key_frames", i0);
                out.progress_key_frames.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_rotation_option");
        out.spline_rotation_option.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_rotation_option.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_rotation_option", i0);
                out.spline_rotation_option.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "spline_identifier");
        out.spline_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "load_from_json");
        out.load_from_json = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SplineInstruction, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.total_time);
    stream.write<std::uint8_t>(value.curve_type);
    stream.writeVarInt<std::uint32_t>(value.curve.size());
    for (std::size_t i0 = 0; const auto &e0 : value.curve) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "curve", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.progress_key_frames.size());
    for (std::size_t i0 = 0; const auto &e0 : value.progress_key_frames) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "progress_key_frames", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.spline_rotation_option.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_rotation_option) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_rotation_option", i0);
        }
        ++i0;
    }
    stream.write(value.spline_identifier);
    stream.write<bool>(value.load_from_json);
    return {};
}

auto Serializer<::bedrock::protocol::SplineInstruction, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction, Errc>
{
    ::bedrock::protocol::SplineInstruction out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "total_time");
        out.total_time = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "curve_type");
        out.curve_type = static_cast<::bedrock::protocol::SplineType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "curve");
        out.curve.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.curve.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "curve", i0);
                out.curve.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "progress_key_frames");
        out.progress_key_frames.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.progress_key_frames.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "progress_key_frames", i0);
                out.progress_key_frames.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_rotation_option");
        out.spline_rotation_option.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_rotation_option.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_rotation_option", i0);
                out.spline_rotation_option.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "spline_identifier");
        out.spline_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "load_from_json");
        out.load_from_json = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CameraInstruction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SetInstruction, 407>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CameraInstruction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraInstruction, Errc>
{
    ::bedrock::protocol::v407::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::SetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CameraInstruction, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v712::SetInstruction, 712>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::CameraInstruction, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraInstruction, Errc>
{
    ::bedrock::protocol::v712::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v712::SetInstruction, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::CameraInstruction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v748::SetInstruction, 748>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::CameraInstruction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraInstruction, Errc>
{
    ::bedrock::protocol::v748::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v748::SetInstruction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::CameraInstruction, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::CameraInstruction, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraInstruction, Errc>
{
    ::bedrock::protocol::v818::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v827::CameraInstruction, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    stream.write<bool>(value.field_of_view.has_value());
    if (value.field_of_view.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FovInstruction, 407>::serialize(stream, (*value.field_of_view));
            if (!r) return stream.fail(r.error(), "field_of_view");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v827::CameraInstruction, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::CameraInstruction, Errc>
{
    ::bedrock::protocol::v827::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "field_of_view");
        if (*present0) {
            out.field_of_view.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FovInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "field_of_view");
                (*out.field_of_view) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::CameraInstruction, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    stream.write<bool>(value.field_of_view.has_value());
    if (value.field_of_view.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FovInstruction, 407>::serialize(stream, (*value.field_of_view));
            if (!r) return stream.fail(r.error(), "field_of_view");
        }
    }
    stream.write<bool>(value.spline.has_value());
    if (value.spline.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SplineInstruction, 407>::serialize(stream, (*value.spline));
            if (!r) return stream.fail(r.error(), "spline");
        }
    }
    stream.write<bool>(value.attach_to_entity.has_value());
    if (value.attach_to_entity.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::serialize(stream, (*value.attach_to_entity));
            if (!r) return stream.fail(r.error(), "attach_to_entity");
        }
    }
    stream.write<bool>(value.detach_from_entity.has_value());
    if (value.detach_from_entity.has_value()) {
        stream.write<bool>((*value.detach_from_entity));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::CameraInstruction, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::CameraInstruction, Errc>
{
    ::bedrock::protocol::v859::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "field_of_view");
        if (*present0) {
            out.field_of_view.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FovInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "field_of_view");
                (*out.field_of_view) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "spline");
        if (*present0) {
            out.spline.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::SplineInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline");
                (*out.spline) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attach_to_entity");
        if (*present0) {
            out.attach_to_entity.emplace();
            {
                auto v = Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attach_to_entity");
                (*out.attach_to_entity) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "detach_from_entity");
        if (*present0) {
            out.detach_from_entity.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "detach_from_entity");
                (*out.detach_from_entity) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::CameraInstruction, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    stream.write<bool>(value.field_of_view.has_value());
    if (value.field_of_view.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FovInstruction, 407>::serialize(stream, (*value.field_of_view));
            if (!r) return stream.fail(r.error(), "field_of_view");
        }
    }
    stream.write<bool>(value.spline.has_value());
    if (value.spline.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction, 924>::serialize(stream, (*value.spline));
            if (!r) return stream.fail(r.error(), "spline");
        }
    }
    stream.write<bool>(value.attach_to_entity.has_value());
    if (value.attach_to_entity.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924>::serialize(stream, (*value.attach_to_entity));
            if (!r) return stream.fail(r.error(), "attach_to_entity");
        }
    }
    stream.write<bool>(value.detach_from_entity.has_value());
    if (value.detach_from_entity.has_value()) {
        stream.write<bool>((*value.detach_from_entity));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::CameraInstruction, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::CameraInstruction, Errc>
{
    ::bedrock::protocol::v924::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "field_of_view");
        if (*present0) {
            out.field_of_view.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FovInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "field_of_view");
                (*out.field_of_view) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "spline");
        if (*present0) {
            out.spline.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline");
                (*out.spline) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attach_to_entity");
        if (*present0) {
            out.attach_to_entity.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attach_to_entity");
                (*out.attach_to_entity) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "detach_from_entity");
        if (*present0) {
            out.detach_from_entity.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "detach_from_entity");
                (*out.detach_from_entity) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraInstruction, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraInstruction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.set.has_value());
    if (value.set.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SetInstruction, 818>::serialize(stream, (*value.set));
            if (!r) return stream.fail(r.error(), "set");
        }
    }
    stream.write<bool>(value.clear.has_value());
    if (value.clear.has_value()) {
        stream.write<bool>((*value.clear));
    }
    stream.write<bool>(value.fade.has_value());
    if (value.fade.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FadeInstruction, 407>::serialize(stream, (*value.fade));
            if (!r) return stream.fail(r.error(), "fade");
        }
    }
    stream.write<bool>(value.target.has_value());
    if (value.target.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TargetInstruction, 407>::serialize(stream, (*value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
    }
    stream.write<bool>(value.remove_target.has_value());
    if (value.remove_target.has_value()) {
        stream.write<bool>((*value.remove_target));
    }
    stream.write<bool>(value.field_of_view.has_value());
    if (value.field_of_view.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FovInstruction, 944>::serialize(stream, (*value.field_of_view));
            if (!r) return stream.fail(r.error(), "field_of_view");
        }
    }
    stream.write<bool>(value.spline.has_value());
    if (value.spline.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SplineInstruction, 944>::serialize(stream, (*value.spline));
            if (!r) return stream.fail(r.error(), "spline");
        }
    }
    stream.write<bool>(value.attach_to_entity.has_value());
    if (value.attach_to_entity.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::serialize(stream, (*value.attach_to_entity));
            if (!r) return stream.fail(r.error(), "attach_to_entity");
        }
    }
    stream.write<bool>(value.detach_from_entity.has_value());
    if (value.detach_from_entity.has_value()) {
        stream.write<bool>((*value.detach_from_entity));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraInstruction, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraInstruction, Errc>
{
    ::bedrock::protocol::CameraInstruction out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "set");
        if (*present0) {
            out.set.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SetInstruction, 818>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "set");
                (*out.set) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "clear");
        if (*present0) {
            out.clear.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "clear");
                (*out.clear) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fade");
        if (*present0) {
            out.fade.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FadeInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fade");
                (*out.fade) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target");
        if (*present0) {
            out.target.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TargetInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                (*out.target) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "remove_target");
        if (*present0) {
            out.remove_target.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "remove_target");
                (*out.remove_target) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "field_of_view");
        if (*present0) {
            out.field_of_view.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FovInstruction, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "field_of_view");
                (*out.field_of_view) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "spline");
        if (*present0) {
            out.spline.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SplineInstruction, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline");
                (*out.spline) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attach_to_entity");
        if (*present0) {
            out.attach_to_entity.emplace();
            {
                auto v = Serializer<::bedrock::protocol::AttachToEntityInstruction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attach_to_entity");
                (*out.attach_to_entity) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "detach_from_entity");
        if (*present0) {
            out.detach_from_entity.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "detach_from_entity");
                (*out.detach_from_entity) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v575::CameraInstructionPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 575>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v575::CameraInstructionPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v575::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::CameraInstructionPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::CameraInstruction, 407>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v618::CameraInstructionPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v618::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::CameraInstruction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CameraInstructionPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v712::CameraInstruction, 712>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::CameraInstructionPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v712::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v712::CameraInstruction, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::CameraInstructionPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v748::CameraInstruction, 748>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::CameraInstructionPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v748::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v748::CameraInstruction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::CameraInstructionPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v818::CameraInstruction, 818>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::CameraInstructionPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v818::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v818::CameraInstruction, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v827::CameraInstructionPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v827::CameraInstruction, 827>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v827::CameraInstructionPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v827::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v827::CameraInstruction, 827>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::CameraInstructionPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v859::CameraInstruction, 859>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::CameraInstructionPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v859::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v859::CameraInstruction, 859>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::CameraInstructionPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v924::CameraInstruction, 924>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::CameraInstructionPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::v924::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v924::CameraInstruction, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraInstructionPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraInstructionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CameraInstruction, 944>::serialize(stream, value.camera_instruction);
        if (!r) return stream.fail(r.error(), "camera_instruction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraInstructionPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraInstructionPacket, Errc>
{
    ::bedrock::protocol::CameraInstructionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CameraInstruction, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_instruction");
        out.camera_instruction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraSplineControlPoint, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineControlPoint &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraSplineControlPoint, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineControlPoint, Errc>
{
    ::bedrock::protocol::CameraSplineControlPoint out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineProgressKeyFrame &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.alpha);
    stream.write<float>(value.time_seconds);
    stream.write<bool>(value.easing_type.has_value());
    if (value.easing_type.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, (*value.easing_type));
            if (!r) return stream.fail(r.error(), "easing_type");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineProgressKeyFrame, Errc>
{
    ::bedrock::protocol::CameraSplineProgressKeyFrame out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "alpha");
        out.alpha = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "time_seconds");
        out.time_seconds = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "easing_type");
        if (*present0) {
            out.easing_type.emplace();
            {
                auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "easing_type");
                (*out.easing_type) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineRotationKeyFrame &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.rotation);
        if (!r) return stream.fail(r.error(), "rotation");
    }
    stream.write<float>(value.time_seconds);
    stream.write<bool>(value.easing_type.has_value());
    if (value.easing_type.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, (*value.easing_type));
            if (!r) return stream.fail(r.error(), "easing_type");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineRotationKeyFrame, Errc>
{
    ::bedrock::protocol::CameraSplineRotationKeyFrame out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "time_seconds");
        out.time_seconds = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "easing_type");
        if (*present0) {
            out.easing_type.emplace();
            {
                auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "easing_type");
                (*out.easing_type) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraSplineDefinition, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<float>(value.total_time);
    stream.write(value.spline_type);
    stream.writeVarInt<std::uint32_t>(value.spline_control_points.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_control_points) {
        {
            auto r = Serializer<::bedrock::protocol::CameraSplineControlPoint, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_control_points", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.spline_progress_frames.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_progress_frames) {
        {
            auto r = Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_progress_frames", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.spline_rotation_frames.size());
    for (std::size_t i0 = 0; const auto &e0 : value.spline_rotation_frames) {
        {
            auto r = Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "spline_rotation_frames", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraSplineDefinition, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineDefinition, Errc>
{
    ::bedrock::protocol::CameraSplineDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "total_time");
        out.total_time = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "spline_type");
        out.spline_type = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_control_points");
        out.spline_control_points.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_control_points.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraSplineControlPoint, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_control_points", i0);
                out.spline_control_points.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_progress_frames");
        out.spline_progress_frames.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_progress_frames.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_progress_frames", i0);
                out.spline_progress_frames.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "spline_rotation_frames");
        out.spline_rotation_frames.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.spline_rotation_frames.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "spline_rotation_frames", i0);
                out.spline_rotation_frames.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CameraSplinePacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplinePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.splines.size());
    for (std::size_t i0 = 0; const auto &e0 : value.splines) {
        {
            auto r = Serializer<::bedrock::protocol::CameraSplineDefinition, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "splines", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::CameraSplinePacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplinePacket, Errc>
{
    ::bedrock::protocol::CameraSplinePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "splines");
        out.splines.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.splines.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CameraSplineDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "splines", i0);
                out.splines.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundControlSchemeSetPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundControlSchemeSetPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.control_scheme);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundControlSchemeSetPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundControlSchemeSetPacket, Errc>
{
    ::bedrock::protocol::ClientboundControlSchemeSetPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "control_scheme");
        out.control_scheme = static_cast<::bedrock::protocol::Scheme>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
