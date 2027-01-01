#include <bedrock/protocol/transaction.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 560>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 560>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 582>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 582>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 630>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 630>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 712>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 712>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 924>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 924>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 2225>(value.container_enum);
        if (!n) return stream.fail(n.error(), "container_enum");
        stream.write<std::uint8_t>(*n);
    }
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 2225>(*v);
        if (!e) return stream.fail(e.error(), "container_enum");
        out.container_enum = *e;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_enum);
    stream.write(value.slots);
    return {};
}

auto Serializer<::bedrock::protocol::LegacySetSlot, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>
{
    ::bedrock::protocol::LegacySetSlot out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_enum");
        out.container_enum = static_cast<::bedrock::protocol::ContainerEnumName>(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    if (((value.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((value.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
            if (!n) return stream.fail(n.error(), "container_id");
            stream.writeVarInt<std::int32_t>(*n);
        }
    }
    if ((value.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        stream.writeVarInt<std::uint32_t>(value.flags);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>
{
    ::bedrock::protocol::v407::InventorySource out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::InventorySourceType>(*v);
    }
    if (((out.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((out.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "container_id");
            const auto n = static_cast<std::int8_t>(*v);
            if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
            const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
            if (!e) return stream.fail(e.error(), "container_id");
            out.container_id = *e;
        }
    }
    if ((out.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "flags");
            out.flags = static_cast<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    if (((value.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((value.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        stream.writeVarInt<std::int32_t>(value.container_id);
    }
    if ((value.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        stream.writeVarInt<std::uint32_t>(value.flags);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>
{
    ::bedrock::protocol::v407::InventorySource out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::InventorySourceType>(*v);
    }
    if (((out.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((out.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "container_id");
            out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
            if (static_cast<std::int32_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
        }
    }
    if ((out.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "flags");
            out.flags = static_cast<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    if (((value.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((value.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
            if (!n) return stream.fail(n.error(), "container_id");
            stream.writeVarInt<std::int32_t>(*n);
        }
    }
    if ((value.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        stream.writeVarInt<std::uint32_t>(value.flags);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>
{
    ::bedrock::protocol::v407::InventorySource out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::InventorySourceType>(*v);
    }
    if (((out.type) == (::bedrock::protocol::InventorySourceType::ContainerInventory)) || ((out.type) == (::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "container_id");
            const auto n = static_cast<std::int8_t>(*v);
            if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
            const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
            if (!e) return stream.fail(e.error(), "container_id");
            out.container_id = *e;
        }
    }
    if ((out.type) == (::bedrock::protocol::InventorySourceType::WorldInteraction)) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "flags");
            out.flags = static_cast<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySource &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<bool>(true);
    stream.write<bool>(value.container_id.has_value());
    if (value.container_id.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>((*value.container_id));
            if (!n) return stream.fail(n.error(), "container_id");
            stream.write<std::int8_t>(*n);
        }
    }
    stream.write<bool>(true);
    stream.write<bool>(value.flags.has_value());
    if (value.flags.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.flags));
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySource, Errc>
{
    ::bedrock::protocol::InventorySource out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::InventorySourceType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_1");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_1");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "container_id");
        if (*present0) {
            out.container_id.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "container_id");
                const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(*v);
                if (!e) return stream.fail(e.error(), "container_id");
                (*out.container_id) = *e;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_2");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_2");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "flags");
        if (*present0) {
            out.flags.emplace();
            {
                auto v = stream.readVarInt<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "flags");
                (*out.flags) = static_cast<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventorySource, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySource &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<bool>(value.container_id.has_value());
    if (value.container_id.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>((*value.container_id));
            if (!n) return stream.fail(n.error(), "container_id");
            stream.write<std::int8_t>(*n);
        }
    }
    stream.write<bool>(value.flags.has_value());
    if (value.flags.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.flags));
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventorySource, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySource, Errc>
{
    ::bedrock::protocol::InventorySource out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::InventorySourceType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "container_id");
        if (*present0) {
            out.container_id.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "container_id");
                const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(*v);
                if (!e) return stream.fail(e.error(), "container_id");
                (*out.container_id) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "flags");
        if (*present0) {
            out.flags.emplace();
            {
                auto v = stream.readVarInt<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "flags");
                (*out.flags) = static_cast<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryAction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventorySource, 407>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryAction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryAction, Errc>
{
    ::bedrock::protocol::v407::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventorySource, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryAction, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventorySource, 407>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryAction, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryAction, Errc>
{
    ::bedrock::protocol::v407::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventorySource, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventorySource, 407>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>
{
    ::bedrock::protocol::v431::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventorySource, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>
{
    ::bedrock::protocol::v431::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>
{
    ::bedrock::protocol::v431::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::CerealizedInventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::CerealizedInventoryAction, Errc>
{
    ::bedrock::protocol::v1001::CerealizedInventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryAction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryAction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryAction, Errc>
{
    ::bedrock::protocol::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryAction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryAction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventorySource, 2193>::serialize(stream, value.source);
        if (!r) return stream.fail(r.error(), "source");
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.from_item_descriptor);
        if (!r) return stream.fail(r.error(), "from_item_descriptor");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.to_item_descriptor);
        if (!r) return stream.fail(r.error(), "to_item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryAction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryAction, Errc>
{
    ::bedrock::protocol::InventoryAction out;
    {
        auto v = Serializer<::bedrock::protocol::InventorySource, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "source");
        out.source = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_item_descriptor");
        out.from_item_descriptor = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "to_item_descriptor");
        out.to_item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryActionWithNetId &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryAction, 407>::serialize(stream, value.action);
        if (!r) return stream.fail(r.error(), "action");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryActionWithNetId, Errc>
{
    ::bedrock::protocol::v407::InventoryActionWithNetId out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryAction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "action");
        out.action = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryActionWithNetId &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryAction, 419>::serialize(stream, value.action);
        if (!r) return stream.fail(r.error(), "action");
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryActionWithNetId, Errc>
{
    ::bedrock::protocol::v407::InventoryActionWithNetId out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryAction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "action");
        out.action = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.has_net_ids);
    if (!(value.has_net_ids)) {
        stream.writeVarInt<std::uint32_t>(value.actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.actions) {
            {
                auto r = Serializer<::bedrock::protocol::v407::InventoryAction, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            ++i0;
        }
    }
    if (value.has_net_ids) {
        stream.writeVarInt<std::uint32_t>(value.actions_with_net_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.actions_with_net_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "actions_with_net_ids", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::InventoryTransaction out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_net_ids");
        out.has_net_ids = *v;
    }
    if (!(out.has_net_ids)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "actions");
            out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::InventoryAction, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "actions", i0);
                    out.actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.has_net_ids) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "actions_with_net_ids");
            out.actions_with_net_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.actions_with_net_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "actions_with_net_ids", i0);
                    out.actions_with_net_ids.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.has_net_ids);
    if (!(value.has_net_ids)) {
        stream.writeVarInt<std::uint32_t>(value.actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.actions) {
            {
                auto r = Serializer<::bedrock::protocol::v407::InventoryAction, 419>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "actions", i0);
            }
            ++i0;
        }
    }
    if (value.has_net_ids) {
        stream.writeVarInt<std::uint32_t>(value.actions_with_net_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.actions_with_net_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "actions_with_net_ids", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::InventoryTransaction out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_net_ids");
        out.has_net_ids = *v;
    }
    if (!(out.has_net_ids)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "actions");
            out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::InventoryAction, 419>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "actions", i0);
                    out.actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.has_net_ids) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "actions_with_net_ids");
            out.actions_with_net_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.actions_with_net_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "actions_with_net_ids", i0);
                    out.actions_with_net_ids.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::InventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::InventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::InventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(true);
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryTransaction, Errc>
{
    ::bedrock::protocol::v1001::InventoryTransaction out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.write<bool>(true);
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::InventoryAction, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransaction, Errc>
{
    ::bedrock::protocol::InventoryTransaction out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::InventoryAction, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::InventoryAction, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransaction, Errc>
{
    ::bedrock::protocol::InventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::InventoryAction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NormalTransactionData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::NormalTransactionData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v407::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NormalTransactionData, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::NormalTransactionData, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v407::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v431::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v431::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v431::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::NormalTransactionData, Errc>
{
    ::bedrock::protocol::v1001::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::NormalTransactionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::NormalTransactionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NormalTransactionData, Errc>
{
    ::bedrock::protocol::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::NormalTransactionData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NormalTransactionData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::NormalTransactionData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NormalTransactionData, Errc>
{
    ::bedrock::protocol::NormalTransactionData out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v407::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v407::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v431::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v431::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v431::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::v1001::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryMismatchData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryMismatchData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryMismatchData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryMismatchData, Errc>
{
    ::bedrock::protocol::InventoryMismatchData out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    stream.write<std::uint8_t>(value.client_cooldown_state);
    return {};
}

auto Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_cooldown_state");
        out.client_cooldown_state = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.write<std::uint8_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    stream.write<std::uint8_t>(value.client_cooldown_state);
    return {};
}

auto Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_cooldown_state");
        out.client_cooldown_state = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.write<std::uint8_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    stream.write<std::uint8_t>(value.client_cooldown_state);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::ItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_cooldown_state");
        out.client_cooldown_state = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.write<std::uint8_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    stream.write<std::uint8_t>(value.hand);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    stream.write<std::uint8_t>(value.client_cooldown_state);
    return {};
}

auto Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::ItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hand");
        out.hand = static_cast<::bedrock::protocol::HandSlot>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_cooldown_state");
        out.client_cooldown_state = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    return {};
}

auto Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v428::ItemUseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.writeVarInt<std::uint32_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
        if (static_cast<std::uint32_t>(out.client_predicted_result) != *v) return stream.fail(Errc::out_of_range, "client_predicted_result");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(value.action_type);
        if (!n) return stream.fail(n.error(), "action_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        const auto n = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "action_type");
        const auto e = detail::to_value<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407>(n);
        if (!e) return stream.fail(e.error(), "action_type");
        out.action_type = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.actions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.actions) {
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "actions", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::uint32_t>(value.trigger_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.click_pos);
        if (!r) return stream.fail(r.error(), "click_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.target_block_id);
    stream.write<std::uint8_t>(value.client_predicted_result);
    stream.write<std::uint8_t>(value.client_cooldown_state);
    return {};
}

auto Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ItemUseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v944::ItemUseInventoryTransaction out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "actions");
        out.actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.actions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "actions", i0);
                out.actions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "trigger_type");
        out.trigger_type = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>(*v);
        if (static_cast<std::uint32_t>(out.trigger_type) != *v) return stream.fail(Errc::out_of_range, "trigger_type");
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "click_pos");
        out.click_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "target_block_id");
        out.target_block_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_predicted_result");
        out.client_predicted_result = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_cooldown_state");
        out.client_cooldown_state = static_cast<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    stream.write<std::uint8_t>(value.hand);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.hit_pos);
        if (!r) return stream.fail(r.error(), "hit_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemUseOnActorInventoryTransaction, Errc>
{
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hand");
        out.hand = static_cast<::bedrock::protocol::HandSlot>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "hit_pos");
        out.hit_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v407::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v407::InventoryTransaction, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::uint32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v431::InventoryTransaction, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
        if (static_cast<std::uint32_t>(out.action_type) != *v) return stream.fail(Errc::out_of_range, "action_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    stream.writeVarInt<std::int32_t>(value.action_type);
    stream.writeVarInt<std::int32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.from_pos);
        if (!r) return stream.fail(r.error(), "from_pos");
    }
    stream.write<std::uint8_t>(value.hand);
    return {};
}

auto Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemReleaseInventoryTransaction, Errc>
{
    ::bedrock::protocol::ItemReleaseInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action_type");
        out.action_type = static_cast<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "from_pos");
        out.from_pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hand");
        out.hand = static_cast<::bedrock::protocol::HandSlot>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::NormalTransactionData, 407>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v407::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::NormalTransactionData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::NormalTransactionData, 419>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v407::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::NormalTransactionData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v431::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 560>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v431::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 560>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 582>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v431::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 582>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 630>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v431::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 630>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 729>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::InventoryTransactionPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.legacy_request_id);
    if (((value.legacy_request_id) < (-1)) && (((value.legacy_request_id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.legacy_set_item_slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.legacy_set_item_slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.transaction.index());
    switch (value.transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::serialize(stream, std::get<0>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::serialize(stream, std::get<1>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::serialize(stream, std::get<3>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::serialize(stream, std::get<4>(value.transaction));
            if (!r) return stream.fail(r.error(), "transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::InventoryTransactionPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v944::InventoryTransactionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = *v;
    }
    if (((out.legacy_request_id) < (-1)) && (((out.legacy_request_id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
            out.legacy_set_item_slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.legacy_set_item_slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                    out.legacy_set_item_slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "transaction");
        switch (*tag0) {
        case 0:
            out.transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v431::NormalTransactionData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<0>(out.transaction) = std::move(*v);
            }
            break;
        case 1:
            out.transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<1>(out.transaction) = std::move(*v);
            }
            break;
        case 2:
            out.transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<2>(out.transaction) = std::move(*v);
            }
            break;
        case 3:
            out.transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<3>(out.transaction) = std::move(*v);
            }
            break;
        case 4:
            out.transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transaction");
                std::get<4>(out.transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::InventoryTransactionPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.legacy_request_id);
        if (!r) return stream.fail(r.error(), "legacy_request_id");
    }
    stream.write<bool>(value.legacy_set_item_slots.has_value());
    if (value.legacy_set_item_slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.legacy_set_item_slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.legacy_set_item_slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(true);
    stream.writeVarInt<std::uint32_t>(value.variant_transaction.index());
    switch (value.variant_transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001>::serialize(stream, std::get<0>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001>::serialize(stream, std::get<1>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal>::serialize(stream, std::get<2>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001>::serialize(stream, std::get<3>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001>::serialize(stream, std::get<4>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::InventoryTransactionPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v1001::InventoryTransactionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_set_item_slots");
        if (*present0) {
            out.legacy_set_item_slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
                (*out.legacy_set_item_slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.legacy_set_item_slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                        (*out.legacy_set_item_slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "variant_transaction");
        switch (*tag0) {
        case 0:
            out.variant_transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<0>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 1:
            out.variant_transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<1>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 2:
            out.variant_transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<2>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 3:
            out.variant_transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<3>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 4:
            out.variant_transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<4>(out.variant_transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "variant_transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::InventoryTransactionPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.legacy_request_id);
        if (!r) return stream.fail(r.error(), "legacy_request_id");
    }
    stream.write<bool>(value.legacy_set_item_slots.has_value());
    if (value.legacy_set_item_slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.legacy_set_item_slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.legacy_set_item_slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(true);
    stream.writeVarInt<std::uint32_t>(value.variant_transaction.index());
    switch (value.variant_transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::NormalTransactionData, 2168>::serialize(stream, std::get<0>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::InventoryMismatchData, 2168>::serialize(stream, std::get<1>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::serialize(stream, std::get<2>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168>::serialize(stream, std::get<3>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168>::serialize(stream, std::get<4>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::InventoryTransactionPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v2168::InventoryTransactionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_set_item_slots");
        if (*present0) {
            out.legacy_set_item_slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
                (*out.legacy_set_item_slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.legacy_set_item_slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                        (*out.legacy_set_item_slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true");
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "variant_transaction");
        switch (*tag0) {
        case 0:
            out.variant_transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::NormalTransactionData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<0>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 1:
            out.variant_transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::InventoryMismatchData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<1>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 2:
            out.variant_transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<2>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 3:
            out.variant_transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<3>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 4:
            out.variant_transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<4>(out.variant_transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "variant_transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::InventoryTransactionPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.legacy_request_id);
        if (!r) return stream.fail(r.error(), "legacy_request_id");
    }
    stream.write<bool>(value.legacy_set_item_slots.has_value());
    if (value.legacy_set_item_slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.legacy_set_item_slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.legacy_set_item_slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.variant_transaction.index());
    switch (value.variant_transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::serialize(stream, std::get<0>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::serialize(stream, std::get<1>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, std::get<2>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193>::serialize(stream, std::get<3>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193>::serialize(stream, std::get<4>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::InventoryTransactionPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::v2193::InventoryTransactionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_set_item_slots");
        if (*present0) {
            out.legacy_set_item_slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
                (*out.legacy_set_item_slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.legacy_set_item_slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                        (*out.legacy_set_item_slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "variant_transaction");
        switch (*tag0) {
        case 0:
            out.variant_transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<0>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 1:
            out.variant_transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<1>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 2:
            out.variant_transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<2>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 3:
            out.variant_transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<3>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 4:
            out.variant_transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<4>(out.variant_transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "variant_transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryTransactionPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.legacy_request_id);
        if (!r) return stream.fail(r.error(), "legacy_request_id");
    }
    stream.write<bool>(value.legacy_set_item_slots.has_value());
    if (value.legacy_set_item_slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.legacy_set_item_slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.legacy_set_item_slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 2225>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.variant_transaction.index());
    switch (value.variant_transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::serialize(stream, std::get<0>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::serialize(stream, std::get<1>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, std::get<2>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::serialize(stream, std::get<3>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::serialize(stream, std::get<4>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryTransactionPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::InventoryTransactionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_set_item_slots");
        if (*present0) {
            out.legacy_set_item_slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
                (*out.legacy_set_item_slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.legacy_set_item_slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                        (*out.legacy_set_item_slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "variant_transaction");
        switch (*tag0) {
        case 0:
            out.variant_transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<0>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 1:
            out.variant_transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<1>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 2:
            out.variant_transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<2>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 3:
            out.variant_transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<3>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 4:
            out.variant_transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<4>(out.variant_transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "variant_transaction");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryTransactionPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransactionPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.legacy_request_id);
        if (!r) return stream.fail(r.error(), "legacy_request_id");
    }
    stream.write<bool>(value.legacy_set_item_slots.has_value());
    if (value.legacy_set_item_slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.legacy_set_item_slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.legacy_set_item_slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 2259>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "legacy_set_item_slots", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.variant_transaction.index());
    switch (value.variant_transaction.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::serialize(stream, std::get<0>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::serialize(stream, std::get<1>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, std::get<2>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::serialize(stream, std::get<3>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::serialize(stream, std::get<4>(value.variant_transaction));
            if (!r) return stream.fail(r.error(), "variant_transaction");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryTransactionPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransactionPacket, Errc>
{
    ::bedrock::protocol::InventoryTransactionPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legacy_request_id");
        out.legacy_request_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_set_item_slots");
        if (*present0) {
            out.legacy_set_item_slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "legacy_set_item_slots");
                (*out.legacy_set_item_slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.legacy_set_item_slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "legacy_set_item_slots", i0);
                        (*out.legacy_set_item_slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "variant_transaction");
        switch (*tag0) {
        case 0:
            out.variant_transaction.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::NormalTransactionData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<0>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 1:
            out.variant_transaction.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::InventoryMismatchData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<1>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 2:
            out.variant_transaction.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<2>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 3:
            out.variant_transaction.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<3>(out.variant_transaction) = std::move(*v);
            }
            break;
        case 4:
            out.variant_transaction.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "variant_transaction");
                std::get<4>(out.variant_transaction) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "variant_transaction");
        }
    }
    return out;
}

}  // namespace bedrock::protocol
