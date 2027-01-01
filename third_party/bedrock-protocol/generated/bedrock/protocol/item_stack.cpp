#include <bedrock/protocol/item_stack.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.item_stack_net_id);
        if (!r) return stream.fail(r.error(), "item_stack_net_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_stack_net_id");
        out.item_stack_net_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.item_stack_net_id);
        if (!r) return stream.fail(r.error(), "item_stack_net_id");
    }
    stream.write(value.custom_name);
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::v422::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_stack_net_id");
        out.item_stack_net_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "custom_name");
        out.custom_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.item_stack_net_id);
        if (!r) return stream.fail(r.error(), "item_stack_net_id");
    }
    stream.write(value.custom_name);
    stream.writeVarInt<std::int32_t>(value.durability_correction);
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_stack_net_id");
        out.item_stack_net_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "custom_name");
        out.custom_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "durability_correction");
        out.durability_correction = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.durability_correction) != *v) return stream.fail(Errc::out_of_range, "durability_correction");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.item_stack_net_id);
        if (!r) return stream.fail(r.error(), "item_stack_net_id");
    }
    {
        auto r = Serializer<::bedrock::protocol::v766::RedactableString, 766>::serialize(stream, value.custom_name);
        if (!r) return stream.fail(r.error(), "custom_name");
    }
    stream.writeVarInt<std::int32_t>(value.durability_correction);
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_stack_net_id");
        out.item_stack_net_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v766::RedactableString, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "custom_name");
        out.custom_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "durability_correction");
        out.durability_correction = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.durability_correction) != *v) return stream.fail(Errc::out_of_range, "durability_correction");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    stream.write<bool>(true);
    stream.write<bool>(value.item_stack_net_id.has_value());
    if (value.item_stack_net_id.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, (*value.item_stack_net_id));
            if (!r) return stream.fail(r.error(), "item_stack_net_id");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::RedactableString, 2168>::serialize(stream, value.custom_name);
        if (!r) return stream.fail(r.error(), "custom_name");
    }
    stream.writeVarInt<std::int32_t>(value.durability_correction);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_net_id");
        if (*present0) {
            out.item_stack_net_id.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_net_id");
                (*out.item_stack_net_id) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::RedactableString, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "custom_name");
        out.custom_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "durability_correction");
        out.durability_correction = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.durability_correction) != *v) return stream.fail(Errc::out_of_range, "durability_correction");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.requested_slot);
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::uint8_t>(value.amount);
    stream.write<bool>(value.item_stack_net_id.has_value());
    if (value.item_stack_net_id.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, (*value.item_stack_net_id));
            if (!r) return stream.fail(r.error(), "item_stack_net_id");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::RedactableString, 2168>::serialize(stream, value.custom_name);
        if (!r) return stream.fail(r.error(), "custom_name");
    }
    stream.writeVarInt<std::int32_t>(value.durability_correction);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseSlotInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "requested_slot");
        out.requested_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_net_id");
        if (*present0) {
            out.item_stack_net_id.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_net_id");
                (*out.item_stack_net_id) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::RedactableString, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "custom_name");
        out.custom_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "durability_correction");
        out.durability_correction = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.durability_correction) != *v) return stream.fail(Errc::out_of_range, "durability_correction");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v422::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 560>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 560>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 582>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 582>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 630>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseContainerInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 630>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::FullContainerName, 712>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v712::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::v407::FullContainerName, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v729::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseContainerInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.success);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if (value.success) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackResponseInfo out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "success");
        out.success = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if (out.success) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemStackNetResult, 407>(value.result);
        if (!n) return stream.fail(n.error(), "result");
        stream.write<std::uint8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v419::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        const auto e = detail::to_value<::bedrock::protocol::ItemStackNetResult, 407>(*v);
        if (!e) return stream.fail(e.error(), "result");
        out.result = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemStackNetResult, 407>(value.result);
        if (!n) return stream.fail(n.error(), "result");
        stream.write<std::uint8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v422::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        const auto e = detail::to_value<::bedrock::protocol::ItemStackNetResult, 407>(*v);
        if (!e) return stream.fail(e.error(), "result");
        out.result = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v712::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v729::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    if ((value.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        stream.writeVarInt<std::uint32_t>(value.containers.size());
        for (std::size_t i0 = 0; const auto &e0 : value.containers) {
            {
                auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    if ((out.result) == (::bedrock::protocol::ItemStackNetResult::Success)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "containers");
            out.containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.containers.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "containers", i0);
                    out.containers.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.write<bool>(true);
    stream.write<bool>(value.containers.has_value());
    if (value.containers.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.containers).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.containers)) {
            {
                auto r = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "containers");
        if (*present0) {
            out.containers.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "containers");
                (*out.containers).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.containers).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "containers", i0);
                        (*out.containers).back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.write<bool>(value.containers.has_value());
    if (value.containers.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.containers).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.containers)) {
            {
                auto r = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "containers");
        if (*present0) {
            out.containers.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "containers");
                (*out.containers).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.containers).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "containers", i0);
                        (*out.containers).back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.write<bool>(value.containers.has_value());
    if (value.containers.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.containers).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.containers)) {
            {
                auto r = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "containers");
        if (*present0) {
            out.containers.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "containers");
                (*out.containers).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.containers).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "containers", i0);
                        (*out.containers).back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.result);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.write<bool>(value.containers.has_value());
    if (value.containers.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.containers).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.containers)) {
            {
                auto r = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "containers", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>
{
    ::bedrock::protocol::ItemStackResponseInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::ItemStackNetResult>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "containers");
        if (*present0) {
            out.containers.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "containers");
                (*out.containers).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.containers).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "containers", i0);
                        (*out.containers).back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v407::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::ItemStackResponsePacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::ItemStackResponsePacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v419::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponsePacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackResponsePacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v422::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v428::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponsePacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackResponsePacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v712::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponsePacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackResponsePacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v729::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::v766::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.responses.size());
    for (std::size_t i0 = 0; const auto &e0 : value.responses) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "responses", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackResponsePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>
{
    ::bedrock::protocol::ItemStackResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "responses");
        out.responses.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.responses.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "responses", i0);
                out.responses.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, Errc>
{
    ::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Empty);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "descriptor_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Empty)) return stream.fail(Errc::unknown_value, "descriptor_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemName);
    stream.write(value.full_name);
    stream.writeVarInt<std::int32_t>(value.aux_value);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "descriptor_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemName)) return stream.fail(Errc::unknown_value, "descriptor_type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_name");
        out.full_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Molang);
    stream.write(value.tag_expression);
    stream.write<std::int16_t>(value.molang_version);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "descriptor_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Molang)) return stream.fail(Errc::unknown_value, "descriptor_type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag_expression");
        out.tag_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "molang_version");
        out.molang_version = static_cast<::bedrock::protocol::MolangVersion>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemTag);
    stream.write(value.item_tag);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "descriptor_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemTag)) return stream.fail(Errc::unknown_value, "descriptor_type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_tag");
        out.item_tag = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.item_descriptor.index());
    switch (value.item_descriptor.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::serialize(stream, std::get<0>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::serialize(stream, std::get<1>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::serialize(stream, std::get<2>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::serialize(stream, std::get<3>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    }
    stream.write<std::uint16_t>(value.stack_size);
    stream.writeVarInt<std::uint32_t>(value.block_runtime_id);
    stream.write(value.user_data_buffer);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "item_descriptor");
        switch (*tag0) {
        case 0:
            out.item_descriptor.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<0>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 1:
            out.item_descriptor.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<1>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 2:
            out.item_descriptor.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<2>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 3:
            out.item_descriptor.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<3>(out.item_descriptor) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "item_descriptor");
        }
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "block_runtime_id");
        out.block_runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "user_data_buffer");
        out.user_data_buffer = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.item_descriptor.index());
    switch (value.item_descriptor.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::serialize(stream, std::get<0>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::serialize(stream, std::get<1>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::serialize(stream, std::get<2>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::serialize(stream, std::get<3>(value.item_descriptor));
            if (!r) return stream.fail(r.error(), "item_descriptor");
        }
        break;
    }
    stream.write<std::uint16_t>(value.stack_size);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "item_descriptor");
        switch (*tag0) {
        case 0:
            out.item_descriptor.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<0>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 1:
            out.item_descriptor.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<1>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 2:
            out.item_descriptor.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<2>(out.item_descriptor) = std::move(*v);
            }
            break;
        case 3:
            out.item_descriptor.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_descriptor");
                std::get<3>(out.item_descriptor) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "item_descriptor");
        }
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.write<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Take)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Place)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.destination);
        if (!r) return stream.fail(r.error(), "destination");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Swap)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Drop)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Destroy)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume);
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Consume)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Create);
    stream.write<std::uint8_t>(value.results_index);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::Create)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "results_index");
        out.results_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenLabTableCombine);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenLabTableCombine)) return stream.fail(Errc::unknown_value, "action_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenBeaconPayment);
    stream.writeVarInt<std::int32_t>(value.primary_effect_id);
    stream.writeVarInt<std::int32_t>(value.secondary_effect_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenBeaconPayment)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "primary_effect_id");
        out.primary_effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "secondary_effect_id");
        out.secondary_effect_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenHUDMineBlock);
    stream.writeVarInt<std::int32_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.predicted_durability);
    stream.write<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::ScreenHUDMineBlock)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "predicted_durability");
        out.predicted_durability = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipe);
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipe)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipeAuto);
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipeAuto)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftCreative);
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftCreative)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipeOptional);
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::int32_t>(value.filtered_string_index);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRecipeOptional)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "filtered_string_index");
        out.filtered_string_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRepairAndDisenchant);
    stream.write<std::int32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    stream.writeVarInt<std::int32_t>(value.repair_cost);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftRepairAndDisenchant)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "repair_cost");
        out.repair_cost = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftLoom);
    stream.write(value.pattern_name_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftLoom)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pattern_name_id");
        out.pattern_name_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftDiscPress);
    stream.write(value.track_sound_event_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::ItemStackRequestActionType::CraftDiscPress)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "track_sound_event_id");
        out.track_sound_event_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(18);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(18)) return stream.fail(Errc::unknown_value, "action_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(static_cast<::bedrock::protocol::ItemStackRequestActionType>(19));
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(static_cast<::bedrock::protocol::ItemStackRequestActionType>(19))) return stream.fail(Errc::unknown_value, "action_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(19);
    stream.writeVarInt<std::uint32_t>(value.craft_results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.craft_results) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "craft_results", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(19)) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "craft_results");
        out.craft_results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.craft_results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "craft_results", i0);
                out.craft_results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(static_cast<::bedrock::protocol::ItemStackRequestActionType>(20));
    stream.writeVarInt<std::uint32_t>(value.craft_results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.craft_results) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "craft_results", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        if (*v != static_cast<std::uint8_t>(static_cast<::bedrock::protocol::ItemStackRequestActionType>(20))) return stream.fail(Errc::unknown_value, "action_type");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "craft_results");
        out.craft_results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.craft_results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "craft_results", i0);
                out.craft_results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, Errc>
{
    ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, Errc>
{
    ::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, Errc>
{
    ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, Errc>
{
    ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 560>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 560>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 582>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 582>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 630>(value.open_container_net_id);
        if (!n) return stream.fail(n.error(), "open_container_net_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "open_container_net_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 630>(*v);
        if (!e) return stream.fail(e.error(), "open_container_net_id");
        out.open_container_net_id = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::FullContainerName, 712>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestSlotInfo out;
    {
        auto v = Serializer<::bedrock::protocol::v407::FullContainerName, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestSlotInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.write<std::uint8_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestSlotInfo, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestSlotInfo out;
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionTake, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionTake, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionTake &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionTake, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionTake out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionPlace, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionPlace out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionSwap, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionSwap, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionSwap &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionSwap, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionSwap out;
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionDrop, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionDrop, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDrop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    stream.write<bool>(value.randomly);
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDrop, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionDrop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "randomly");
        out.randomly = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDestroy, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionDestroy out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionConsume, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionConsume, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionConsume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionConsume, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestActionConsume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCreate &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.results_index);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCreate, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCreate out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "results_index");
        out.results_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.primary_effect_id);
    stream.writeVarInt<std::int32_t>(value.secondary_effect_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "primary_effect_id");
        out.primary_effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "secondary_effect_id");
        out.secondary_effect_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestActionMineBlock &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.slot);
    stream.writeVarInt<std::int32_t>(value.predicted_durability);
    stream.writeVarInt<std::int32_t>(value.net_id_variant);
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, Errc>
{
    ::bedrock::protocol::v428::ItemStackRequestActionMineBlock out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "predicted_durability");
        out.predicted_durability = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "net_id_variant");
        out.net_id_variant = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, Errc>
{
    ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    stream.write<std::uint8_t>(value.num_ingredients);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_ingredients");
        out.num_ingredients = *v;
    }
    {
        auto count0 = detail::countValue(out.num_ingredients);
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    stream.write<std::uint8_t>(value.num_ingredients);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_ingredients");
        out.num_ingredients = *v;
    }
    {
        auto count0 = detail::countValue(out.num_ingredients);
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    for (std::size_t copy = 0; copy < 2; ++copy) {
        stream.write<std::uint8_t>(value.num_crafts);
    }
    stream.write<std::uint8_t>(value.num_ingredients);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    for (std::size_t copy = 0; copy < 2; ++copy) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "num_crafts");
            out.num_crafts = *v;
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_ingredients");
        out.num_ingredients = *v;
    }
    {
        auto count0 = detail::countValue(out.num_ingredients);
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.recipe_net_id);
    stream.write<std::int32_t>(value.filtered_string_index);
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, Errc>
{
    ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "filtered_string_index");
        out.filtered_string_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.recipe_net_id);
    stream.writeVarInt<std::int32_t>(value.repair_cost);
    return {};
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, Errc>
{
    ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "repair_cost");
        out.repair_cost = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.recipe_net_id);
    stream.write<std::uint8_t>(value.num_crafts);
    stream.writeVarInt<std::int32_t>(value.repair_cost);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "recipe_net_id");
        out.recipe_net_id = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "repair_cost");
        out.repair_cost = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom &value) -> std::expected<void, Errc>
{
    stream.write(value.pattern_name_id);
    return {};
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, Errc>
{
    ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pattern_name_id");
        out.pattern_name_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom &value) -> std::expected<void, Errc>
{
    stream.write(value.pattern_name_id);
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pattern_name_id");
        out.pattern_name_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.craft_results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.craft_results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "craft_results", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "craft_results");
        out.craft_results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.craft_results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "craft_results", i0);
                out.craft_results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.craft_results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.craft_results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "craft_results", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "craft_results");
        out.craft_results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.craft_results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "craft_results", i0);
                out.craft_results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.craft_results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.craft_results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "craft_results", i0);
        }
        ++i0;
    }
    stream.write<std::uint8_t>(value.num_crafts);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, Errc>
{
    ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "craft_results");
        out.craft_results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.craft_results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "craft_results", i0);
                out.craft_results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_crafts");
        out.num_crafts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.amount);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.src);
        if (!r) return stream.fail(r.error(), "src");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::serialize(stream, value.dst);
        if (!r) return stream.fail(r.error(), "dst");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "src");
        out.src = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "dst");
        out.dst = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v422::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v428::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 419>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v431::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v448::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v471::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 554>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v554::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 554>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 589>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 589>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 618>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 618>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 630>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 630>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 630>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 630>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 630>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 618>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTake, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionSwap, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDrop, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionConsume, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, 471>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 618>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionTake, 712>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionSwap, 712>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionDrop, 712>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionConsume, 712>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 618>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionTake, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionSwap, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionDrop, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionConsume, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 618>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 729>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 729>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 729>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 729>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 618>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 729>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 618>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::TextProcessingEventOrigin, 618>(value.strings_to_filter_origin);
        if (!n) return stream.fail(n.error(), "strings_to_filter_origin");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        const auto e = detail::to_value<::bedrock::protocol::TextProcessingEventOrigin, 618>(*v);
        if (!e) return stream.fail(e.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, value.client_request_id);
        if (!r) return stream.fail(r.error(), "client_request_id");
    }
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::serialize(stream, std::get<4>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::serialize(stream, std::get<5>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::serialize(stream, std::get<6>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 7:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::serialize(stream, std::get<7>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 8:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::serialize(stream, std::get<8>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 9:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::serialize(stream, std::get<9>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 10:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::serialize(stream, std::get<10>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 11:
            {
                auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::serialize(stream, std::get<11>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 12:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::serialize(stream, std::get<12>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 13:
            {
                auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::serialize(stream, std::get<13>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 14:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::serialize(stream, std::get<14>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 15:
            {
                auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::serialize(stream, std::get<15>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 16:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::serialize(stream, std::get<16>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 17:
            {
                auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::serialize(stream, std::get<17>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 18:
            {
                auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::serialize(stream, std::get<18>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        case 19:
            {
                auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::serialize(stream, std::get<19>(e0));
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            break;
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.strings_to_filter.size());
    for (const auto &e0 : value.strings_to_filter) {
        stream.write(e0);
    }
    stream.write<std::int32_t>(value.strings_to_filter_origin);
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestData out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "client_request_id");
        out.client_request_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "actions", i0);
                switch (*tag1) {
                case 0:
                    out.actions.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionTake, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<0>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.actions.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<1>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.actions.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionSwap, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<2>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.actions.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDrop, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<3>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 4:
                    out.actions.back().emplace<4>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<4>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 5:
                    out.actions.back().emplace<5>();
                    {
                        auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestActionConsume, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<5>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 6:
                    out.actions.back().emplace<6>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCreate, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<6>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 7:
                    out.actions.back().emplace<7>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<7>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 8:
                    out.actions.back().emplace<8>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<8>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 9:
                    out.actions.back().emplace<9>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<9>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 10:
                    out.actions.back().emplace<10>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<10>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 11:
                    out.actions.back().emplace<11>();
                    {
                        auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestActionMineBlock, 428>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<11>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 12:
                    out.actions.back().emplace<12>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<12>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 13:
                    out.actions.back().emplace<13>();
                    {
                        auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<13>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 14:
                    out.actions.back().emplace<14>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<14>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 15:
                    out.actions.back().emplace<15>();
                    {
                        auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, 422>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<15>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 16:
                    out.actions.back().emplace<16>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<16>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 17:
                    out.actions.back().emplace<17>();
                    {
                        auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, 712>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<17>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 18:
                    out.actions.back().emplace<18>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<18>(out.actions.back()) = std::move(*v);
                    }
                    break;
                case 19:
                    out.actions.back().emplace<19>();
                    {
                        auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING, 431>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "actions", i0);
                        std::get<19>(out.actions.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "actions", i0);
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings_to_filter");
        out.strings_to_filter.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings_to_filter.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings_to_filter", i0);
                out.strings_to_filter.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "strings_to_filter_origin");
        out.strings_to_filter_origin = static_cast<::bedrock::protocol::TextProcessingEventOrigin>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v407::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ItemStackRequestPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v422::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemStackRequestPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v428::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemStackRequestPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v431::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::ItemStackRequestPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v448::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::ItemStackRequestPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v471::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::ItemStackRequestPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v486::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ItemStackRequestPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::ItemStackRequestPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v554::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v557::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v589::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemStackRequestPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v712::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v729::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemStackRequestPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::v2168::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.requests.size());
    for (std::size_t i0 = 0; const auto &e0 : value.requests) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "requests", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacket, Errc>
{
    ::bedrock::protocol::ItemStackRequestPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "requests");
        out.requests.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.requests.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "requests", i0);
                out.requests.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
