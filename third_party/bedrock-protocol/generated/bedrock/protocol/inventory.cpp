#include <bedrock/protocol/inventory.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::FullContainerName, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 407>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint32_t>(value.dynamic_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>
{
    ::bedrock::protocol::v407::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 407>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_id");
        out.dynamic_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 560>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint32_t>(value.dynamic_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>
{
    ::bedrock::protocol::v407::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 560>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_id");
        out.dynamic_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 582>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint32_t>(value.dynamic_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>
{
    ::bedrock::protocol::v407::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 582>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_id");
        out.dynamic_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 630>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint32_t>(value.dynamic_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>
{
    ::bedrock::protocol::v407::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 630>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_id");
        out.dynamic_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 712>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint32_t>(value.dynamic_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::FullContainerName, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>
{
    ::bedrock::protocol::v407::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 712>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_id");
        out.dynamic_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 712>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.dynamic_id.has_value());
    if (value.dynamic_id.has_value()) {
        stream.write<std::uint32_t>((*value.dynamic_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>
{
    ::bedrock::protocol::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 712>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dynamic_id");
        if (*present0) {
            out.dynamic_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "dynamic_id");
                (*out.dynamic_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 924>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.dynamic_id.has_value());
    if (value.dynamic_id.has_value()) {
        stream.write<std::uint32_t>((*value.dynamic_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>
{
    ::bedrock::protocol::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 924>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dynamic_id");
        if (*present0) {
            out.dynamic_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "dynamic_id");
                (*out.dynamic_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerEnumName, 2225>(value.name);
        if (!n) return stream.fail(n.error(), "name");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.dynamic_id.has_value());
    if (value.dynamic_id.has_value()) {
        stream.write<std::uint32_t>((*value.dynamic_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>
{
    ::bedrock::protocol::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        const auto e = detail::to_value<::bedrock::protocol::ContainerEnumName, 2225>(*v);
        if (!e) return stream.fail(e.error(), "name");
        out.name = *e;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dynamic_id");
        if (*present0) {
            out.dynamic_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "dynamic_id");
                (*out.dynamic_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.name);
    stream.write<bool>(value.dynamic_id.has_value());
    if (value.dynamic_id.has_value()) {
        stream.write<std::uint32_t>((*value.dynamic_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>
{
    ::bedrock::protocol::FullContainerName out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = static_cast<::bedrock::protocol::ContainerEnumName>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dynamic_id");
        if (*present0) {
            out.dynamic_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "dynamic_id");
                (*out.dynamic_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryContentItem, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentItem &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryContentItem, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentItem, Errc>
{
    ::bedrock::protocol::v407::InventoryContentItem out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryContentItem, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentItem &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryContentItem, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentItem, Errc>
{
    ::bedrock::protocol::v407::InventoryContentItem out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryContentPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v407::InventoryContentItem, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryContentPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v407::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::InventoryContentItem, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventoryContentPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v407::InventoryContentItem, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventoryContentPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v407::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::InventoryContentItem, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventoryContentPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventoryContentPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v431::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventoryContentPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.dynamic_container_id);
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventoryContentPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v712::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_container_id");
        out.dynamic_container_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::InventoryContentPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.inventory_id);
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.dynamic_container_size);
    return {};
}

auto Serializer<::bedrock::protocol::v729::InventoryContentPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v729::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        out.inventory_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint32_t>(out.inventory_id) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_container_size");
        out.dynamic_container_size = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::InventoryContentPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::InventoryContentPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v748::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::InventoryContentPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::InventoryContentPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v748::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::InventoryContentPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::InventoryContentPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::v1001::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventoryContentPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>
{
    ::bedrock::protocol::InventoryContentPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventorySlotPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventorySlotPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v407::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InventorySlotPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, value.net_id);
        if (!r) return stream.fail(r.error(), "net_id");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InventorySlotPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v407::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::InventorySlotPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::InventorySlotPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v431::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::InventorySlotPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    stream.writeVarInt<std::uint32_t>(value.dynamic_container_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::InventorySlotPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v712::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_container_id");
        out.dynamic_container_id = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::InventorySlotPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.inventory_id);
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    stream.writeVarInt<std::uint32_t>(value.dynamic_container_size);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::InventorySlotPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v729::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        out.inventory_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint32_t>(out.inventory_id) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "dynamic_container_size");
        out.dynamic_container_size = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::InventorySlotPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::InventorySlotPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v748::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::InventorySlotPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    {
        auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, value.full_container_name);
        if (!r) return stream.fail(r.error(), "full_container_name");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.storage_item);
        if (!r) return stream.fail(r.error(), "storage_item");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::InventorySlotPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v748::InventorySlotPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "full_container_name");
        out.full_container_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "storage_item");
        out.storage_item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::InventorySlotPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    stream.write<bool>(value.full_container_name.has_value());
    if (value.full_container_name.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, (*value.full_container_name));
            if (!r) return stream.fail(r.error(), "full_container_name");
        }
    }
    stream.write<bool>(value.storage_item.has_value());
    if (value.storage_item.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, (*value.storage_item));
            if (!r) return stream.fail(r.error(), "storage_item");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::InventorySlotPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::v975::InventorySlotPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "full_container_name");
        if (*present0) {
            out.full_container_name.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "full_container_name");
                (*out.full_container_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "storage_item");
        if (*present0) {
            out.storage_item.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "storage_item");
                (*out.storage_item) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    stream.write<bool>(value.full_container_name.has_value());
    if (value.full_container_name.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, (*value.full_container_name));
            if (!r) return stream.fail(r.error(), "full_container_name");
        }
    }
    stream.write<bool>(value.storage_item.has_value());
    if (value.storage_item.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, (*value.storage_item));
            if (!r) return stream.fail(r.error(), "storage_item");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::InventorySlotPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "full_container_name");
        if (*present0) {
            out.full_container_name.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "full_container_name");
                (*out.full_container_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "storage_item");
        if (*present0) {
            out.storage_item.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "storage_item");
                (*out.storage_item) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    stream.write<bool>(value.full_container_name.has_value());
    if (value.full_container_name.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(stream, (*value.full_container_name));
            if (!r) return stream.fail(r.error(), "full_container_name");
        }
    }
    stream.write<bool>(value.storage_item.has_value());
    if (value.storage_item.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, (*value.storage_item));
            if (!r) return stream.fail(r.error(), "storage_item");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::InventorySlotPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "full_container_name");
        if (*present0) {
            out.full_container_name.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "full_container_name");
                (*out.full_container_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "storage_item");
        if (*present0) {
            out.storage_item.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "storage_item");
                (*out.storage_item) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.inventory_id);
        if (!n) return stream.fail(n.error(), "inventory_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.slot);
    stream.write<bool>(value.full_container_name.has_value());
    if (value.full_container_name.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(stream, (*value.full_container_name));
            if (!r) return stream.fail(r.error(), "full_container_name");
        }
    }
    stream.write<bool>(value.storage_item.has_value());
    if (value.storage_item.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, (*value.storage_item));
            if (!r) return stream.fail(r.error(), "storage_item");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    return {};
}

auto Serializer<::bedrock::protocol::InventorySlotPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>
{
    ::bedrock::protocol::InventorySlotPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "inventory_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "inventory_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "inventory_id");
        out.inventory_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "full_container_name");
        if (*present0) {
            out.full_container_name.emplace();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "full_container_name");
                (*out.full_container_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "storage_item");
        if (*present0) {
            out.storage_item.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "storage_item");
                (*out.storage_item) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerClosePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerClosePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::v407::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::ContainerClosePacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::v419::ContainerClosePacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::v419::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.container_type);
        if (!n) return stream.fail(n.error(), "container_type");
        stream.write<std::int8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "container_type");
        out.container_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.container_type);
        if (!n) return stream.fail(n.error(), "container_type");
        stream.write<std::int8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "container_type");
        out.container_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.container_type);
        if (!n) return stream.fail(n.error(), "container_type");
        stream.write<std::int8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "container_type");
        out.container_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2193>(value.container_type);
        if (!n) return stream.fail(n.error(), "container_type");
        stream.write<std::int8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2193>(*v);
        if (!e) return stream.fail(e.error(), "container_type");
        out.container_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2225>(value.container_type);
        if (!n) return stream.fail(n.error(), "container_type");
        stream.write<std::int8_t>(*n);
    }
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "container_type");
        out.container_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::int8_t>(value.container_type);
    stream.write<bool>(value.server_initiated_close);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerClosePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>
{
    ::bedrock::protocol::ContainerClosePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "container_type");
        out.container_type = static_cast<::bedrock::protocol::ContainerType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_initiated_close");
        out.server_initiated_close = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::VirtualContainerOpenPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::VirtualContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint64_t>(value.session_id);
    stream.write(value.title);
    stream.writeVarInt<std::uint32_t>(value.slots.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slots) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slots", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::VirtualContainerOpenPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VirtualContainerOpenPacket, Errc>
{
    ::bedrock::protocol::VirtualContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "session_id");
        out.session_id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title");
        out.title = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slots");
        out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slots.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slots", i0);
                out.slots.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::VirtualContainerClosePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::VirtualContainerClosePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.session_id);
    stream.write<std::uint8_t>(value.kind);
    stream.write<std::uint8_t>(value.cause);
    return {};
}

auto Serializer<::bedrock::protocol::VirtualContainerClosePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VirtualContainerClosePacket, Errc>
{
    ::bedrock::protocol::VirtualContainerClosePacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "session_id");
        out.session_id = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "kind");
        out.kind = static_cast<::bedrock::protocol::VirtualContainerCloseKind>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "cause");
        out.cause = static_cast<::bedrock::protocol::VirtualContainerCloseCause>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.selected_slot);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.should_select_slot);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>
{
    ::bedrock::protocol::PlayerHotbarPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "should_select_slot");
        out.should_select_slot = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.selected_slot);
    stream.write<std::uint8_t>(value.container_id);
    stream.write<bool>(value.should_select_slot);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>
{
    ::bedrock::protocol::PlayerHotbarPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "should_select_slot");
        out.should_select_slot = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.selected_slot);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.should_select_slot);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerHotbarPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>
{
    ::bedrock::protocol::PlayerHotbarPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "should_select_slot");
        out.should_select_slot = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.id);
    stream.writeVarInt<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>
{
    ::bedrock::protocol::ContainerSetDataPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_id);
    stream.writeVarInt<std::int32_t>(value.id);
    stream.writeVarInt<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>
{
    ::bedrock::protocol::ContainerSetDataPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerSetDataPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.id);
    stream.writeVarInt<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerSetDataPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerSetDataPacket, Errc>
{
    ::bedrock::protocol::ContainerSetDataPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::GuiDataPickItemPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GuiDataPickItemPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.item_name);
    stream.write(value.item_effect_name);
    stream.write<std::int32_t>(value.slot);
    return {};
}

auto Serializer<::bedrock::protocol::GuiDataPickItemPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GuiDataPickItemPacket, Errc>
{
    ::bedrock::protocol::GuiDataPickItemPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_name");
        out.item_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_effect_name");
        out.item_effect_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.pos_x);
    stream.write<std::int32_t>(value.pos_y);
    stream.write<std::int32_t>(value.pos_z);
    {
        const auto w = static_cast<std::uint8_t>(value.slot_index);
        if (static_cast<std::int32_t>(w) != value.slot_index) return stream.fail(Errc::out_of_range, "slot_index");
        stream.write<std::uint8_t>(w);
    }
    stream.write<bool>(value.is_disabled);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, Errc>
{
    ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pos_x");
        out.pos_x = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pos_y");
        out.pos_y = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pos_z");
        out.pos_z = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot_index");
        out.slot_index = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot_index) != *v) return stream.fail(Errc::out_of_range, "slot_index");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_disabled");
        out.is_disabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::v407::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 503>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::v407::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 503>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::v407::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::v407::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::v407::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2193>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2193>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2225>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::int8_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerOpenPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>
{
    ::bedrock::protocol::ContainerOpenPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ContainerType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.removed_containers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.removed_containers) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 729>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "removed_containers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>
{
    ::bedrock::protocol::ContainerRegistryCleanupPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "removed_containers");
        out.removed_containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.removed_containers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "removed_containers", i0);
                out.removed_containers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.removed_containers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.removed_containers) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "removed_containers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>
{
    ::bedrock::protocol::ContainerRegistryCleanupPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "removed_containers");
        out.removed_containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.removed_containers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "removed_containers", i0);
                out.removed_containers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.removed_containers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.removed_containers) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "removed_containers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>
{
    ::bedrock::protocol::ContainerRegistryCleanupPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "removed_containers");
        out.removed_containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.removed_containers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "removed_containers", i0);
                out.removed_containers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerRegistryCleanupPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.removed_containers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.removed_containers) {
        {
            auto r = Serializer<::bedrock::protocol::FullContainerName, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "removed_containers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ContainerRegistryCleanupPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerRegistryCleanupPacket, Errc>
{
    ::bedrock::protocol::ContainerRegistryCleanupPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "removed_containers");
        out.removed_containers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.removed_containers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::FullContainerName, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "removed_containers", i0);
                out.removed_containers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InventoryOptions, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryOptions &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.left_inventory_tab);
    stream.writeVarInt<std::int32_t>(value.right_inventory_tab);
    stream.write<bool>(value.filtering);
    stream.writeVarInt<std::int32_t>(value.layout_inv);
    stream.writeVarInt<std::int32_t>(value.layout_craft);
    return {};
}

auto Serializer<::bedrock::protocol::InventoryOptions, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryOptions, Errc>
{
    ::bedrock::protocol::InventoryOptions out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "left_inventory_tab");
        out.left_inventory_tab = static_cast<::bedrock::protocol::InventoryLeftTabIndex>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "right_inventory_tab");
        out.right_inventory_tab = static_cast<::bedrock::protocol::InventoryRightTabIndex>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "filtering");
        out.filtering = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layout_inv");
        out.layout_inv = static_cast<::bedrock::protocol::InventoryLayout>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layout_craft");
        out.layout_craft = static_cast<::bedrock::protocol::InventoryLayout>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPlayerInventoryOptionsPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerInventoryOptionsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::InventoryOptions, 407>::serialize(stream, value.inventory_options);
        if (!r) return stream.fail(r.error(), "inventory_options");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPlayerInventoryOptionsPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerInventoryOptionsPacket, Errc>
{
    ::bedrock::protocol::SetPlayerInventoryOptionsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::InventoryOptions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "inventory_options");
        out.inventory_options = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::FurnaceOptions, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FurnaceOptions &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.left_furnace_tab);
    stream.write<bool>(value.filtering);
    stream.writeVarInt<std::int32_t>(value.layout);
    return {};
}

auto Serializer<::bedrock::protocol::FurnaceOptions, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FurnaceOptions, Errc>
{
    ::bedrock::protocol::FurnaceOptions out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "left_furnace_tab");
        out.left_furnace_tab = static_cast<::bedrock::protocol::FurnaceLeftTabIndex>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "filtering");
        out.filtering = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layout");
        out.layout = static_cast<::bedrock::protocol::FurnaceLayout>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerFurnaceOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.furnace_type);
    {
        auto r = Serializer<::bedrock::protocol::FurnaceOptions, 407>::serialize(stream, value.furnace_options);
        if (!r) return stream.fail(r.error(), "furnace_options");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, Errc>
{
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "furnace_type");
        out.furnace_type = static_cast<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::FurnaceOptions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "furnace_options");
        out.furnace_options = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundStonecutterSetRecipePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.recipe_index);
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, Errc>
{
    ::bedrock::protocol::ServerboundStonecutterSetRecipePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "recipe_index");
        out.recipe_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundStonecutterSetRecipePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.recipe_index);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, Errc>
{
    ::bedrock::protocol::ClientboundStonecutterSetRecipePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "recipe_index");
        out.recipe_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundCursorItemDragPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundCursorItemDragPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.state);
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundCursorItemDragPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundCursorItemDragPacket, Errc>
{
    ::bedrock::protocol::ServerboundCursorItemDragPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "state");
        out.state = static_cast<::bedrock::protocol::CursorItemDragState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 503>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 503>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 503>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 630>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 729>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 748>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2193>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2193>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2193>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2225>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2225>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::int8_t>(value.type);
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    stream.writeVarInt<std::int64_t>(value.last_trading_player);
    stream.write(value.display_name);
    stream.write<bool>(value.use_new_trade_screen);
    stream.write<bool>(value.using_economy_trade);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2259>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateTradePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>
{
    ::bedrock::protocol::UpdateTradePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ContainerType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_trading_player");
        out.last_trading_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_new_trade_screen");
        out.use_new_trade_screen = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "using_economy_trade");
        out.using_economy_trade = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 503>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 503>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 503>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 630>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.container_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 729>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 630>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 748>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 630>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2193>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2193>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2193>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerType, 2225>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::int8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2225>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::ContainerType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::int8_t>(value.type);
    stream.writeVarInt<std::int32_t>(value.size);
    stream.writeVarInt<std::int64_t>(value.entity_unique_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2259>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEquipPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>
{
    ::bedrock::protocol::UpdateEquipPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ContainerType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "size");
        out.size = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v407::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v407::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v431::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    stream.write<std::uint8_t>(value.container_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v431::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        out.container_id = static_cast<::bedrock::protocol::ContainerID>(*v);
        if (static_cast<std::uint8_t>(out.container_id) != *v) return stream.fail(Errc::out_of_range, "container_id");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v431::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::MobEquipmentPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::MobEquipmentPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::v975::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MobEquipmentPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MobEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        const auto w = static_cast<std::uint8_t>(value.slot);
        if (static_cast<std::int32_t>(w) != value.slot) return stream.fail(Errc::out_of_range, "slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.selected_slot);
        if (static_cast<std::int32_t>(w) != value.selected_slot) return stream.fail(Errc::out_of_range, "selected_slot");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 748>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::MobEquipmentPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobEquipmentPacket, Errc>
{
    ::bedrock::protocol::MobEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.slot) != *v) return stream.fail(Errc::out_of_range, "slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "selected_slot");
        out.selected_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.selected_slot) != *v) return stream.fail(Errc::out_of_range, "selected_slot");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 748>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::v407::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::v407::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::MobArmorEquipmentPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::MobArmorEquipmentPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::v431::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::MobArmorEquipmentPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.body);
        if (!r) return stream.fail(r.error(), "body");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::MobArmorEquipmentPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::v712::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "body");
        out.body = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::MobArmorEquipmentPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(stream, value.body);
        if (!r) return stream.fail(r.error(), "body");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::MobArmorEquipmentPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::v1001::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "body");
        out.body = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MobArmorEquipmentPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.head);
        if (!r) return stream.fail(r.error(), "head");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.torso);
        if (!r) return stream.fail(r.error(), "torso");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.legs);
        if (!r) return stream.fail(r.error(), "legs");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.feet);
        if (!r) return stream.fail(r.error(), "feet");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.body);
        if (!r) return stream.fail(r.error(), "body");
    }
    return {};
}

auto Serializer<::bedrock::protocol::MobArmorEquipmentPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobArmorEquipmentPacket, Errc>
{
    ::bedrock::protocol::MobArmorEquipmentPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "head");
        out.head = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "torso");
        out.torso = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "legs");
        out.legs = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "feet");
        out.feet = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "body");
        out.body = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
