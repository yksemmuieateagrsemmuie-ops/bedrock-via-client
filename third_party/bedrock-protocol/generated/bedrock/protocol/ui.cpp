#include <bedrock/protocol/ui.h>

#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, Errc>
{
    ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket out;
    return out;
}

auto Serializer<::bedrock::protocol::SetHudPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.hud_element.size());
    for (std::size_t i0 = 0; const auto &e0 : value.hud_element) {
        {
            const auto n = detail::to_number<::bedrock::protocol::HudElement, 407>(e0);
            if (!n) return stream.fail(n.error(), "hud_element", i0);
            const auto w = static_cast<std::uint8_t>(*n);
            if (static_cast<std::int32_t>(w) != *n) return stream.fail(Errc::out_of_range, "hud_element", i0);
            stream.write<std::uint8_t>(w);
        }
        ++i0;
    }
    {
        const auto w = static_cast<std::uint8_t>(value.hud_visible);
        if (static_cast<::bedrock::protocol::HudVisibility>(w) != value.hud_visible) return stream.fail(Errc::out_of_range, "hud_visible");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetHudPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>
{
    ::bedrock::protocol::SetHudPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "hud_element");
        out.hud_element.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.hud_element.emplace_back();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "hud_element", i0);
                const auto n = static_cast<std::int32_t>(*v);
                if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "hud_element", i0);
                const auto e = detail::to_value<::bedrock::protocol::HudElement, 407>(n);
                if (!e) return stream.fail(e.error(), "hud_element", i0);
                out.hud_element.back() = *e;
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hud_visible");
        out.hud_visible = static_cast<::bedrock::protocol::HudVisibility>(*v);
        if (static_cast<std::uint8_t>(out.hud_visible) != *v) return stream.fail(Errc::out_of_range, "hud_visible");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetHudPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.hud_element.size());
    for (std::size_t i0 = 0; const auto &e0 : value.hud_element) {
        {
            const auto w = static_cast<std::uint8_t>(e0);
            if (static_cast<::bedrock::protocol::HudElement>(w) != e0) return stream.fail(Errc::out_of_range, "hud_element", i0);
            stream.write<std::uint8_t>(w);
        }
        ++i0;
    }
    {
        const auto w = static_cast<std::uint8_t>(value.hud_visible);
        if (static_cast<::bedrock::protocol::HudVisibility>(w) != value.hud_visible) return stream.fail(Errc::out_of_range, "hud_visible");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetHudPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>
{
    ::bedrock::protocol::SetHudPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "hud_element");
        out.hud_element.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.hud_element.emplace_back();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "hud_element", i0);
                out.hud_element.back() = static_cast<::bedrock::protocol::HudElement>(*v);
                if (static_cast<std::uint8_t>(out.hud_element.back()) != *v) return stream.fail(Errc::out_of_range, "hud_element", i0);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hud_visible");
        out.hud_visible = static_cast<::bedrock::protocol::HudVisibility>(*v);
        if (static_cast<std::uint8_t>(out.hud_visible) != *v) return stream.fail(Errc::out_of_range, "hud_visible");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetHudPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHudPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.hud_element.size());
    for (const auto &e0 : value.hud_element) {
        stream.writeVarInt<std::int32_t>(e0);
    }
    stream.writeVarInt<std::int32_t>(value.hud_visible);
    return {};
}

auto Serializer<::bedrock::protocol::SetHudPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHudPacket, Errc>
{
    ::bedrock::protocol::SetHudPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "hud_element");
        out.hud_element.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.hud_element.emplace_back();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "hud_element", i0);
                out.hud_element.back() = static_cast<::bedrock::protocol::HudElement>(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "hud_visible");
        out.hud_visible = static_cast<::bedrock::protocol::HudVisibility>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundLoadingScreenPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundLoadingScreenPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.serverbound_loading_screen_packet_type);
    stream.write<bool>(value.loading_screen_id.has_value());
    if (value.loading_screen_id.has_value()) {
        stream.write<std::uint32_t>((*value.loading_screen_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundLoadingScreenPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundLoadingScreenPacket, Errc>
{
    ::bedrock::protocol::ServerboundLoadingScreenPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "serverbound_loading_screen_packet_type");
        out.serverbound_loading_screen_packet_type = static_cast<::bedrock::protocol::ServerboundLoadingScreenPacketType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "loading_screen_id");
        if (*present0) {
            out.loading_screen_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "loading_screen_id");
                (*out.loading_screen_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.form_id.has_value());
    if (value.form_id.has_value()) {
        stream.write<std::uint32_t>((*value.form_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, Errc>
{
    ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "form_id");
        if (*present0) {
            out.form_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "form_id");
                (*out.form_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.screen_id);
    return {};
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, Errc>
{
    ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "screen_id");
        out.screen_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.screen_id);
    stream.write<std::uint32_t>(value.form_id);
    stream.write<bool>(value.data_instance_id.has_value());
    if (value.data_instance_id.has_value()) {
        stream.write<std::uint32_t>((*value.data_instance_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, Errc>
{
    ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "screen_id");
        out.screen_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "data_instance_id");
        if (*present0) {
            out.data_instance_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "data_instance_id");
                (*out.data_instance_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundTextureShiftPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundTextureShiftPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    stream.write(value.collection_name);
    stream.write(value.from_step);
    stream.write(value.to_step);
    stream.writeVarInt<std::uint32_t>(value.all_steps.size());
    for (const auto &e0 : value.all_steps) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint64_t>(value.current_length_in_ticks);
    stream.writeVarInt<std::uint64_t>(value.total_length_in_ticks);
    stream.write<bool>(value.enabled);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundTextureShiftPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundTextureShiftPacket, Errc>
{
    ::bedrock::protocol::ClientboundTextureShiftPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "collection_name");
        out.collection_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "from_step");
        out.from_step = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "to_step");
        out.to_step = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "all_steps");
        out.all_steps.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.all_steps.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "all_steps", i0);
                out.all_steps.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_length_in_ticks");
        out.current_length_in_ticks = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "total_length_in_ticks");
        out.total_length_in_ticks = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::WaypointGroup_nested::WaypointHandle &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    return {};
}

auto Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, Errc>
{
    ::bedrock::protocol::WaypointGroup_nested::WaypointHandle out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ServerWaypoint_nested::Payload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.update_flag);
    stream.write<bool>(value.is_visible.has_value());
    if (value.is_visible.has_value()) {
        stream.write<bool>((*value.is_visible));
    }
    stream.write<bool>(value.world_position.has_value());
    if (value.world_position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::WorldPosition, 407>::serialize(stream, (*value.world_position));
            if (!r) return stream.fail(r.error(), "world_position");
        }
    }
    stream.write<bool>(value.texture_id.has_value());
    if (value.texture_id.has_value()) {
        stream.write<std::uint32_t>((*value.texture_id));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.client_position_authority.has_value());
    if (value.client_position_authority.has_value()) {
        stream.write<bool>((*value.client_position_authority));
    }
    stream.write<bool>(value.actor_id.has_value());
    if (value.actor_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.actor_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, Errc>
{
    ::bedrock::protocol::v407::ServerWaypoint_nested::Payload out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flag");
        out.update_flag = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "is_visible");
        if (*present0) {
            out.is_visible.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "is_visible");
                (*out.is_visible) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "world_position");
        if (*present0) {
            out.world_position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::WorldPosition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "world_position");
                (*out.world_position) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "texture_id");
        if (*present0) {
            out.texture_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "texture_id");
                (*out.texture_id) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_position_authority");
        if (*present0) {
            out.client_position_authority.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "client_position_authority");
                (*out.client_position_authority) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "actor_id");
        if (*present0) {
            out.actor_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "actor_id");
                (*out.actor_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerWaypoint_nested::Payload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.update_flag);
    stream.write<bool>(value.is_visible.has_value());
    if (value.is_visible.has_value()) {
        stream.write<bool>((*value.is_visible));
    }
    stream.write<bool>(value.world_position.has_value());
    if (value.world_position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::WorldPosition, 407>::serialize(stream, (*value.world_position));
            if (!r) return stream.fail(r.error(), "world_position");
        }
    }
    stream.write<bool>(value.texture_path.has_value());
    if (value.texture_path.has_value()) {
        stream.write((*value.texture_path));
    }
    stream.write<bool>(value.icon_size.has_value());
    if (value.icon_size.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.icon_size));
            if (!r) return stream.fail(r.error(), "icon_size");
        }
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.client_position_authority.has_value());
    if (value.client_position_authority.has_value()) {
        stream.write<bool>((*value.client_position_authority));
    }
    stream.write<bool>(value.actor_id.has_value());
    if (value.actor_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.actor_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerWaypoint_nested::Payload, Errc>
{
    ::bedrock::protocol::ServerWaypoint_nested::Payload out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flag");
        out.update_flag = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "is_visible");
        if (*present0) {
            out.is_visible.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "is_visible");
                (*out.is_visible) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "world_position");
        if (*present0) {
            out.world_position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::WorldPosition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "world_position");
                (*out.world_position) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "texture_path");
        if (*present0) {
            out.texture_path.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "texture_path");
                (*out.texture_path) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "icon_size");
        if (*present0) {
            out.icon_size.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "icon_size");
                (*out.icon_size) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_position_authority");
        if (*present0) {
            out.client_position_authority.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "client_position_authority");
                (*out.client_position_authority) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "actor_id");
        if (*present0) {
            out.actor_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "actor_id");
                (*out.actor_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LocatorBarWaypointPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::serialize(stream, value.handle);
        if (!r) return stream.fail(r.error(), "handle");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407>::serialize(stream, value.payload);
        if (!r) return stream.fail(r.error(), "payload");
    }
    stream.write<std::uint8_t>(value.action);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LocatorBarWaypointPayload, Errc>
{
    ::bedrock::protocol::v407::LocatorBarWaypointPayload out;
    {
        auto v = Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "handle");
        out.handle = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ServerWaypoint_nested::Payload, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "payload");
        out.payload = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::ServerWaypointGroup_nested::Action>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LocatorBarWaypointPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::serialize(stream, value.handle);
        if (!r) return stream.fail(r.error(), "handle");
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975>::serialize(stream, value.payload);
        if (!r) return stream.fail(r.error(), "payload");
    }
    stream.write<std::uint8_t>(value.action);
    return {};
}

auto Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LocatorBarWaypointPayload, Errc>
{
    ::bedrock::protocol::LocatorBarWaypointPayload out;
    {
        auto v = Serializer<::bedrock::protocol::WaypointGroup_nested::WaypointHandle, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "handle");
        out.handle = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerWaypoint_nested::Payload, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "payload");
        out.payload = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::ServerWaypointGroup_nested::Action>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::LocatorBarPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::LocatorBarPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.waypoints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.waypoints) {
        {
            auto r = Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "waypoints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::LocatorBarPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::LocatorBarPacket, Errc>
{
    ::bedrock::protocol::v944::LocatorBarPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "waypoints");
        out.waypoints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.waypoints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::LocatorBarWaypointPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "waypoints", i0);
                out.waypoints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LocatorBarPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LocatorBarPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.waypoints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.waypoints) {
        {
            auto r = Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "waypoints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LocatorBarPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LocatorBarPacket, Errc>
{
    ::bedrock::protocol::LocatorBarPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "waypoints");
        out.waypoints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.waypoints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::LocatorBarWaypointPayload, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "waypoints", i0);
                out.waypoints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::DataDrivenScreenClosedReason value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::DataDrivenScreenClosedReason, 944>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataDrivenScreenClosedReason, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::DataDrivenScreenClosedReason, 944>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.form_id);
    {
        auto r = Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407>::serialize(stream, value.close_reason);
        if (!r) return stream.fail(r.error(), "close_reason");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, Errc>
{
    ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "close_reason");
        out.close_reason = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ModalFormRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ModalFormRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.form_id);
    stream.write(value.form_json);
    return {};
}

auto Serializer<::bedrock::protocol::ModalFormRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ModalFormRequestPacket, Errc>
{
    ::bedrock::protocol::ModalFormRequestPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "form_json");
        out.form_json = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerSettingsRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerSettingsRequestPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ServerSettingsRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerSettingsRequestPacket, Errc>
{
    ::bedrock::protocol::ServerSettingsRequestPacket out;
    return out;
}

auto Serializer<::bedrock::protocol::ServerSettingsResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerSettingsResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.form_id);
    stream.write(value.form_json);
    return {};
}

auto Serializer<::bedrock::protocol::ServerSettingsResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerSettingsResponsePacket, Errc>
{
    ::bedrock::protocol::ServerSettingsResponsePacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "form_json");
        out.form_json = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundCloseFormPacket, 686>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundCloseFormPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundCloseFormPacket, 686>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundCloseFormPacket, Errc>
{
    ::bedrock::protocol::ClientboundCloseFormPacket out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ModalFormResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ModalFormResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.form_id);
    stream.write(value.json_response);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ModalFormResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ModalFormResponsePacket, Errc>
{
    ::bedrock::protocol::v407::ModalFormResponsePacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "json_response");
        out.json_response = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ModalFormResponsePacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ModalFormResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.form_id);
    stream.write<bool>(value.json_response.has_value());
    if (value.json_response.has_value()) {
        stream.write((*value.json_response));
    }
    stream.write<bool>(value.form_cancel_reason.has_value());
    if (value.form_cancel_reason.has_value()) {
        stream.write<std::uint8_t>((*value.form_cancel_reason));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ModalFormResponsePacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ModalFormResponsePacket, Errc>
{
    ::bedrock::protocol::ModalFormResponsePacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "form_id");
        out.form_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "json_response");
        if (*present0) {
            out.json_response.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "json_response");
                (*out.json_response) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "form_cancel_reason");
        if (*present0) {
            out.form_cancel_reason.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "form_cancel_reason");
                (*out.form_cancel_reason) = static_cast<::bedrock::protocol::ModalFormCancelReason>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::OnScreenTextureAnimationPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::OnScreenTextureAnimationPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.effect_id);
    return {};
}

auto Serializer<::bedrock::protocol::OnScreenTextureAnimationPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::OnScreenTextureAnimationPacket, Errc>
{
    ::bedrock::protocol::OnScreenTextureAnimationPacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "effect_id");
        out.effect_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, Errc>
{
    ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket out;
    return out;
}

}  // namespace bedrock::protocol
