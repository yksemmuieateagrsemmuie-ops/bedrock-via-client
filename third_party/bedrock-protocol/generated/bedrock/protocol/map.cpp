#include <bedrock/protocol/map.h>

#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.type);
    if ((value.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::Entity)) {
        stream.writeVarInt<std::int64_t>(value.key_entity_id);
    }
    if ((value.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::BlockEntity)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.key_block_pos);
            if (!r) return stream.fail(r.error(), "key_block_pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, Errc>
{
    ::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::MapItemTrackedActor_nested::Type>(*v);
    }
    if ((out.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::Entity)) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "key_entity_id");
            out.key_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::BlockEntity)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "key_block_pos");
            out.key_block_pos = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.type);
    if ((value.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::Entity)) {
        stream.writeVarInt<std::int64_t>(value.key_entity_id);
    }
    if ((value.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::BlockEntity)) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.key_block_pos);
            if (!r) return stream.fail(r.error(), "key_block_pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, Errc>
{
    ::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::MapItemTrackedActor_nested::Type>(*v);
    }
    if ((out.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::Entity)) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "key_entity_id");
            out.key_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::MapItemTrackedActor_nested::Type::BlockEntity)) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "key_block_pos");
            out.key_block_pos = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapItemTrackedActor_nested::UniqueId &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.type);
    stream.write<bool>(value.key_entity_id.has_value());
    if (value.key_entity_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.key_entity_id));
    }
    stream.write<bool>(value.key_block_pos.has_value());
    if (value.key_block_pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, (*value.key_block_pos));
            if (!r) return stream.fail(r.error(), "key_block_pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, Errc>
{
    ::bedrock::protocol::MapItemTrackedActor_nested::UniqueId out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::MapItemTrackedActor_nested::Type>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "key_entity_id");
        if (*present0) {
            out.key_entity_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "key_entity_id");
                (*out.key_entity_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "key_block_pos");
        if (*present0) {
            out.key_block_pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "key_block_pos");
                (*out.key_block_pos) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapDecoration, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MapDecoration_nested::Type, 407>(value.image);
        if (!n) return stream.fail(n.error(), "image");
        stream.write<std::int8_t>(*n);
    }
    stream.write<std::int8_t>(value.rotation);
    stream.write<std::int8_t>(value.x);
    stream.write<std::int8_t>(value.y);
    stream.write(value.label);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.writeVarInt<std::uint32_t>(*c);
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapDecoration, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>
{
    ::bedrock::protocol::MapDecoration out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "image");
        const auto e = detail::to_value<::bedrock::protocol::MapDecoration_nested::Type, 407>(*v);
        if (!e) return stream.fail(e.error(), "image");
        out.image = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapDecoration, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MapDecoration_nested::Type, 622>(value.image);
        if (!n) return stream.fail(n.error(), "image");
        stream.write<std::int8_t>(*n);
    }
    stream.write<std::int8_t>(value.rotation);
    stream.write<std::int8_t>(value.x);
    stream.write<std::int8_t>(value.y);
    stream.write(value.label);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.writeVarInt<std::uint32_t>(*c);
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapDecoration, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>
{
    ::bedrock::protocol::MapDecoration out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "image");
        const auto e = detail::to_value<::bedrock::protocol::MapDecoration_nested::Type, 622>(*v);
        if (!e) return stream.fail(e.error(), "image");
        out.image = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapDecoration, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MapDecoration_nested::Type, 671>(value.image);
        if (!n) return stream.fail(n.error(), "image");
        stream.write<std::int8_t>(*n);
    }
    stream.write<std::int8_t>(value.rotation);
    stream.write<std::int8_t>(value.x);
    stream.write<std::int8_t>(value.y);
    stream.write(value.label);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.writeVarInt<std::uint32_t>(*c);
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapDecoration, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>
{
    ::bedrock::protocol::MapDecoration out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "image");
        const auto e = detail::to_value<::bedrock::protocol::MapDecoration_nested::Type, 671>(*v);
        if (!e) return stream.fail(e.error(), "image");
        out.image = *e;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapDecoration, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MapDecoration_nested::Type, 671>(value.image);
        if (!n) return stream.fail(n.error(), "image");
        stream.write<std::int8_t>(*n);
    }
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.x);
    stream.write<std::uint8_t>(value.y);
    stream.write(value.label);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapDecoration, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>
{
    ::bedrock::protocol::MapDecoration out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "image");
        const auto e = detail::to_value<::bedrock::protocol::MapDecoration_nested::Type, 671>(*v);
        if (!e) return stream.fail(e.error(), "image");
        out.image = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.rotation) != *v) return stream.fail(Errc::out_of_range, "rotation");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.x) != *v) return stream.fail(Errc::out_of_range, "x");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.y) != *v) return stream.fail(Errc::out_of_range, "y");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapDecoration, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>
{
    stream.write<std::int8_t>(value.image);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.x);
    stream.write<std::uint8_t>(value.y);
    stream.write(value.label);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapDecoration, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>
{
    ::bedrock::protocol::MapDecoration out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "image");
        out.image = static_cast<::bedrock::protocol::MapDecoration_nested::Type>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.rotation) != *v) return stream.fail(Errc::out_of_range, "rotation");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.x) != *v) return stream.fail(Errc::out_of_range, "x");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(out.y) != *v) return stream.fail(Errc::out_of_range, "y");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ClientboundMapItemDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    if (((value.type) & (8)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.map_ids.size());
        for (const auto &e0 : value.map_ids) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    if (((value.type) & (14)) != (0)) {
        stream.write<std::int8_t>(value.scale);
    }
    if (((value.type) & (4)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.unique_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.unique_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
        stream.writeVarInt<std::uint32_t>(value.decorations.size());
        for (std::size_t i0 = 0; const auto &e0 : value.decorations) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    if (((value.type) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.width);
        stream.writeVarInt<std::int32_t>(value.height);
        stream.writeVarInt<std::int32_t>(value.start_x);
        stream.writeVarInt<std::int32_t>(value.start_y);
        stream.writeVarInt<std::uint32_t>(value.map_pixels.size());
        for (const auto &e0 : value.map_pixels) {
            stream.writeVarInt<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ClientboundMapItemDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::v407::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    if (((out.type) & (8)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_ids");
            out.map_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_ids.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "map_ids", i0);
                    out.map_ids.back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                }
            }
        }
    }
    if (((out.type) & (14)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "scale");
            out.scale = *v;
        }
    }
    if (((out.type) & (4)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "unique_ids");
            out.unique_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.unique_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "unique_ids", i0);
                    out.unique_ids.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "decorations");
            out.decorations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.decorations.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::MapDecoration, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "decorations", i0);
                    out.decorations.back() = std::move(*v);
                }
            }
        }
    }
    if (((out.type) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "width");
            out.width = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "height");
            out.height = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_x");
            out.start_x = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_y");
            out.start_y = *v;
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_pixels");
            out.map_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_pixels.emplace_back();
                {
                    auto v = stream.readVarInt<std::uint32_t>();
                    if (!v) return stream.fail(v.error(), "map_pixels", i0);
                    out.map_pixels.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    if (((value.type) & (8)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.map_ids.size());
        for (const auto &e0 : value.map_ids) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    if (((value.type) & (14)) != (0)) {
        stream.write<std::int8_t>(value.scale);
    }
    if (((value.type) & (4)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.unique_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.unique_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
        stream.writeVarInt<std::uint32_t>(value.decorations.size());
        for (std::size_t i0 = 0; const auto &e0 : value.decorations) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    if (((value.type) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.width);
        stream.writeVarInt<std::int32_t>(value.height);
        stream.writeVarInt<std::int32_t>(value.start_x);
        stream.writeVarInt<std::int32_t>(value.start_y);
        stream.writeVarInt<std::uint32_t>(value.map_pixels.size());
        for (const auto &e0 : value.map_pixels) {
            stream.writeVarInt<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::v544::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    if (((out.type) & (8)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_ids");
            out.map_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_ids.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "map_ids", i0);
                    out.map_ids.back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                }
            }
        }
    }
    if (((out.type) & (14)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "scale");
            out.scale = *v;
        }
    }
    if (((out.type) & (4)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "unique_ids");
            out.unique_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.unique_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "unique_ids", i0);
                    out.unique_ids.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "decorations");
            out.decorations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.decorations.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::MapDecoration, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "decorations", i0);
                    out.decorations.back() = std::move(*v);
                }
            }
        }
    }
    if (((out.type) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "width");
            out.width = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "height");
            out.height = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_x");
            out.start_x = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_y");
            out.start_y = *v;
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_pixels");
            out.map_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_pixels.emplace_back();
                {
                    auto v = stream.readVarInt<std::uint32_t>();
                    if (!v) return stream.fail(v.error(), "map_pixels", i0);
                    out.map_pixels.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    if (((value.type) & (8)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.map_ids.size());
        for (const auto &e0 : value.map_ids) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    if (((value.type) & (14)) != (0)) {
        stream.write<std::int8_t>(value.scale);
    }
    if (((value.type) & (4)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.unique_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.unique_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
        stream.writeVarInt<std::uint32_t>(value.decorations.size());
        for (std::size_t i0 = 0; const auto &e0 : value.decorations) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    if (((value.type) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.width);
        stream.writeVarInt<std::int32_t>(value.height);
        stream.writeVarInt<std::int32_t>(value.start_x);
        stream.writeVarInt<std::int32_t>(value.start_y);
        stream.writeVarInt<std::uint32_t>(value.map_pixels.size());
        for (const auto &e0 : value.map_pixels) {
            stream.writeVarInt<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::v544::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    if (((out.type) & (8)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_ids");
            out.map_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_ids.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "map_ids", i0);
                    out.map_ids.back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                }
            }
        }
    }
    if (((out.type) & (14)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "scale");
            out.scale = *v;
        }
    }
    if (((out.type) & (4)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "unique_ids");
            out.unique_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.unique_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "unique_ids", i0);
                    out.unique_ids.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "decorations");
            out.decorations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.decorations.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::MapDecoration, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "decorations", i0);
                    out.decorations.back() = std::move(*v);
                }
            }
        }
    }
    if (((out.type) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "width");
            out.width = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "height");
            out.height = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_x");
            out.start_x = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_y");
            out.start_y = *v;
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_pixels");
            out.map_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_pixels.emplace_back();
                {
                    auto v = stream.readVarInt<std::uint32_t>();
                    if (!v) return stream.fail(v.error(), "map_pixels", i0);
                    out.map_pixels.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    if (((value.type) & (8)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.map_ids.size());
        for (const auto &e0 : value.map_ids) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    if (((value.type) & (14)) != (0)) {
        stream.write<std::int8_t>(value.scale);
    }
    if (((value.type) & (4)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.unique_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.unique_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
        stream.writeVarInt<std::uint32_t>(value.decorations.size());
        for (std::size_t i0 = 0; const auto &e0 : value.decorations) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 671>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    if (((value.type) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.width);
        stream.writeVarInt<std::int32_t>(value.height);
        stream.writeVarInt<std::int32_t>(value.start_x);
        stream.writeVarInt<std::int32_t>(value.start_y);
        stream.writeVarInt<std::uint32_t>(value.map_pixels.size());
        for (const auto &e0 : value.map_pixels) {
            stream.writeVarInt<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::v544::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    if (((out.type) & (8)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_ids");
            out.map_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_ids.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "map_ids", i0);
                    out.map_ids.back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                }
            }
        }
    }
    if (((out.type) & (14)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "scale");
            out.scale = *v;
        }
    }
    if (((out.type) & (4)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "unique_ids");
            out.unique_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.unique_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "unique_ids", i0);
                    out.unique_ids.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "decorations");
            out.decorations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.decorations.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::MapDecoration, 671>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "decorations", i0);
                    out.decorations.back() = std::move(*v);
                }
            }
        }
    }
    if (((out.type) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "width");
            out.width = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "height");
            out.height = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_x");
            out.start_x = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_y");
            out.start_y = *v;
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_pixels");
            out.map_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_pixels.emplace_back();
                {
                    auto v = stream.readVarInt<std::uint32_t>();
                    if (!v) return stream.fail(v.error(), "map_pixels", i0);
                    out.map_pixels.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::ClientboundMapItemDataPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    if (((value.type) & (8)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.map_ids.size());
        for (const auto &e0 : value.map_ids) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    if (((value.type) & (14)) != (0)) {
        stream.write<std::int8_t>(value.scale);
    }
    if (((value.type) & (4)) != (0)) {
        stream.writeVarInt<std::uint32_t>(value.unique_ids.size());
        for (std::size_t i0 = 0; const auto &e0 : value.unique_ids) {
            {
                auto r = Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
        stream.writeVarInt<std::uint32_t>(value.decorations.size());
        for (std::size_t i0 = 0; const auto &e0 : value.decorations) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 671>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    if (((value.type) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.width);
        stream.writeVarInt<std::int32_t>(value.height);
        stream.writeVarInt<std::int32_t>(value.start_x);
        stream.writeVarInt<std::int32_t>(value.start_y);
        stream.writeVarInt<std::uint32_t>(value.map_pixels.size());
        for (const auto &e0 : value.map_pixels) {
            stream.writeVarInt<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::ClientboundMapItemDataPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::v944::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    if (((out.type) & (8)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_ids");
            out.map_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_ids.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "map_ids", i0);
                    out.map_ids.back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                }
            }
        }
    }
    if (((out.type) & (14)) != (0)) {
        {
            auto v = stream.read<std::int8_t>();
            if (!v) return stream.fail(v.error(), "scale");
            out.scale = *v;
        }
    }
    if (((out.type) & (4)) != (0)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "unique_ids");
            out.unique_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.unique_ids.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId, 944>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "unique_ids", i0);
                    out.unique_ids.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "decorations");
            out.decorations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.decorations.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::MapDecoration, 671>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "decorations", i0);
                    out.decorations.back() = std::move(*v);
                }
            }
        }
    }
    if (((out.type) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "width");
            out.width = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "height");
            out.height = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_x");
            out.start_x = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "start_y");
            out.start_y = *v;
        }
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "map_pixels");
            out.map_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.map_pixels.emplace_back();
                {
                    auto v = stream.readVarInt<std::uint32_t>();
                    if (!v) return stream.fail(v.error(), "map_pixels", i0);
                    out.map_pixels.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    stream.write<bool>(value.creation_map_ids.has_value());
    if (value.creation_map_ids.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.creation_map_ids).size());
        for (const auto &e0 : (*value.creation_map_ids)) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<std::int8_t>((*value.scale));
    }
    stream.write<bool>(value.unique_ids.has_value());
    if (value.unique_ids.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.unique_ids).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.unique_ids)) {
            {
                auto r = Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.decorations.has_value());
    if (value.decorations.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.decorations).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.decorations)) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.width.has_value());
    if (value.width.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.width));
    }
    stream.write<bool>(value.height.has_value());
    if (value.height.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.height));
    }
    stream.write<bool>(value.start_x.has_value());
    if (value.start_x.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.start_x));
    }
    stream.write<bool>(value.start_y.has_value());
    if (value.start_y.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.start_y));
    }
    stream.write<bool>(value.map_pixels.has_value());
    if (value.map_pixels.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.map_pixels).size());
        for (const auto &e0 : (*value.map_pixels)) {
            stream.write<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "creation_map_ids");
        if (*present0) {
            out.creation_map_ids.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "creation_map_ids");
                (*out.creation_map_ids).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.creation_map_ids).emplace_back();
                    {
                        auto v = stream.readVarInt<std::int64_t>();
                        if (!v) return stream.fail(v.error(), "creation_map_ids", i0);
                        (*out.creation_map_ids).back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "unique_ids");
        if (*present0) {
            out.unique_ids.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "unique_ids");
                (*out.unique_ids).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.unique_ids).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "unique_ids", i0);
                        (*out.unique_ids).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "decorations");
        if (*present0) {
            out.decorations.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "decorations");
                (*out.decorations).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.decorations).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::MapDecoration, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "decorations", i0);
                        (*out.decorations).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "width");
        if (*present0) {
            out.width.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "width");
                (*out.width) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "height");
        if (*present0) {
            out.height.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "height");
                (*out.height) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "start_x");
        if (*present0) {
            out.start_x.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "start_x");
                (*out.start_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "start_y");
        if (*present0) {
            out.start_y.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "start_y");
                (*out.start_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "map_pixels");
        if (*present0) {
            out.map_pixels.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "map_pixels");
                (*out.map_pixels).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.map_pixels).emplace_back();
                    {
                        auto v = stream.read<std::uint32_t>();
                        if (!v) return stream.fail(v.error(), "map_pixels", i0);
                        (*out.map_pixels).back() = *v;
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.write<std::uint8_t>(value.dimension);
    stream.write<bool>(value.locked);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.map_origin);
        if (!r) return stream.fail(r.error(), "map_origin");
    }
    stream.write<bool>(value.creation_map_ids.has_value());
    if (value.creation_map_ids.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.creation_map_ids).size());
        for (const auto &e0 : (*value.creation_map_ids)) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<std::int8_t>((*value.scale));
    }
    stream.write<bool>(value.unique_ids.has_value());
    if (value.unique_ids.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.unique_ids).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.unique_ids)) {
            {
                auto r = Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "unique_ids", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.decorations.has_value());
    if (value.decorations.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.decorations).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.decorations)) {
            {
                auto r = Serializer<::bedrock::protocol::MapDecoration, 2193>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "decorations", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.width.has_value());
    if (value.width.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.width));
    }
    stream.write<bool>(value.height.has_value());
    if (value.height.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.height));
    }
    stream.write<bool>(value.start_x.has_value());
    if (value.start_x.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.start_x));
    }
    stream.write<bool>(value.start_y.has_value());
    if (value.start_y.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.start_y));
    }
    stream.write<bool>(value.map_pixels.has_value());
    if (value.map_pixels.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.map_pixels).size());
        for (const auto &e0 : (*value.map_pixels)) {
            stream.write<std::uint32_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMapItemDataPacket, Errc>
{
    ::bedrock::protocol::ClientboundMapItemDataPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "locked");
        out.locked = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "map_origin");
        out.map_origin = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "creation_map_ids");
        if (*present0) {
            out.creation_map_ids.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "creation_map_ids");
                (*out.creation_map_ids).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.creation_map_ids).emplace_back();
                    {
                        auto v = stream.readVarInt<std::int64_t>();
                        if (!v) return stream.fail(v.error(), "creation_map_ids", i0);
                        (*out.creation_map_ids).back() = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<std::int8_t>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "unique_ids");
        if (*present0) {
            out.unique_ids.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "unique_ids");
                (*out.unique_ids).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.unique_ids).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "unique_ids", i0);
                        (*out.unique_ids).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "decorations");
        if (*present0) {
            out.decorations.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "decorations");
                (*out.decorations).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.decorations).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::MapDecoration, 2193>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "decorations", i0);
                        (*out.decorations).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "width");
        if (*present0) {
            out.width.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "width");
                (*out.width) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "height");
        if (*present0) {
            out.height.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "height");
                (*out.height) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "start_x");
        if (*present0) {
            out.start_x.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "start_x");
                (*out.start_x) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "start_y");
        if (*present0) {
            out.start_y.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "start_y");
                (*out.start_y) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "map_pixels");
        if (*present0) {
            out.map_pixels.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "map_pixels");
                (*out.map_pixels).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.map_pixels).emplace_back();
                    {
                        auto v = stream.read<std::uint32_t>();
                        if (!v) return stream.fail(v.error(), "map_pixels", i0);
                        (*out.map_pixels).back() = *v;
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::MapInfoRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MapInfoRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::MapInfoRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MapInfoRequestPacket, Errc>
{
    ::bedrock::protocol::v407::MapInfoRequestPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.pixel);
    stream.write<std::uint16_t>(value.index);
    return {};
}

auto Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, Errc>
{
    ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "pixel");
        out.pixel = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "index");
        out.index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapInfoRequestPacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapInfoRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.map_id);
    stream.write<std::uint32_t>(value.client_pixels.size());
    for (std::size_t i0 = 0; const auto &e0 : value.client_pixels) {
        {
            auto r = Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "client_pixels", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::MapInfoRequestPacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapInfoRequestPacket, Errc>
{
    ::bedrock::protocol::MapInfoRequestPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "map_id");
        out.map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "client_pixels");
        out.client_pixels.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.client_pixels.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "client_pixels", i0);
                out.client_pixels.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::MapCreateLockedCopyPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MapCreateLockedCopyPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.original_map_id);
    stream.writeVarInt<std::int64_t>(value.new_map_id);
    return {};
}

auto Serializer<::bedrock::protocol::MapCreateLockedCopyPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapCreateLockedCopyPacket, Errc>
{
    ::bedrock::protocol::MapCreateLockedCopyPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "original_map_id");
        out.original_map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "new_map_id");
        out.new_map_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CreatePhotoPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CreatePhotoPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.id);
    stream.write(value.photo_name);
    stream.write(value.photo_item_name);
    return {};
}

auto Serializer<::bedrock::protocol::CreatePhotoPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreatePhotoPacket, Errc>
{
    ::bedrock::protocol::CreatePhotoPacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.id) != *v) return stream.fail(Errc::out_of_range, "id");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_name");
        out.photo_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_item_name");
        out.photo_item_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PhotoTransferPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PhotoTransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.photo_name);
    stream.write(value.photo_data);
    stream.write(value.book_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PhotoTransferPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PhotoTransferPacket, Errc>
{
    ::bedrock::protocol::v407::PhotoTransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_name");
        out.photo_name = std::move(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "photo_data");
        out.photo_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "book_id");
        out.book_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PhotoTransferPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PhotoTransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.photo_name);
    stream.write(value.photo_data);
    stream.write(value.book_id);
    stream.write<std::uint8_t>(value.type);
    stream.write<std::uint8_t>(value.source_type);
    stream.write<std::int64_t>(value.owner_id);
    stream.write(value.new_photo_name);
    return {};
}

auto Serializer<::bedrock::protocol::PhotoTransferPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PhotoTransferPacket, Errc>
{
    ::bedrock::protocol::PhotoTransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_name");
        out.photo_name = std::move(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "photo_data");
        out.photo_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "book_id");
        out.book_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::PhotoType>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "source_type");
        out.source_type = static_cast<::bedrock::protocol::PhotoType>(*v);
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "owner_id");
        out.owner_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "new_photo_name");
        out.new_photo_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::PlayerVideoCapturePacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::PlayerVideoCapturePacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.action);
    if (value.action) {
        stream.write<std::uint32_t>(value.frame_rate);
        stream.write(value.file_prefix);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v786::PlayerVideoCapturePacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::PlayerVideoCapturePacket, Errc>
{
    ::bedrock::protocol::v786::PlayerVideoCapturePacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = *v;
    }
    if (out.action) {
        {
            auto v = stream.read<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "frame_rate");
            out.frame_rate = *v;
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "file_prefix");
            out.file_prefix = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.frame_rate);
    stream.write(value.file_prefix);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, Errc>
{
    ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "frame_rate");
        out.frame_rate = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "file_prefix");
        out.file_prefix = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, Errc>
{
    ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture out;
    return out;
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket &value) -> std::expected<void, Errc>
{
    for (std::size_t copy = 0; copy < 2; ++copy) {
        stream.writeVarInt<std::uint32_t>(value.params.index());
        switch (value.params.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786>::serialize(stream, std::get<0>(value.params));
                if (!r) return stream.fail(r.error(), "params");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786>::serialize(stream, std::get<1>(value.params));
                if (!r) return stream.fail(r.error(), "params");
            }
            break;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerVideoCapturePacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket, Errc>
{
    ::bedrock::protocol::PlayerVideoCapturePacket out;
    for (std::size_t copy = 0; copy < 2; ++copy) {
        {
            auto tag0 = stream.readVarInt<std::uint32_t>();
            if (!tag0) return stream.fail(tag0.error(), "params");
            switch (*tag0) {
            case 0:
                out.params.emplace<0>();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "params");
                    std::get<0>(out.params) = std::move(*v);
                }
                break;
            case 1:
                out.params.emplace<1>();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "params");
                    std::get<1>(out.params) = std::move(*v);
                }
                break;
            default:
                return stream.fail(Errc::unknown_value, "params");
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
