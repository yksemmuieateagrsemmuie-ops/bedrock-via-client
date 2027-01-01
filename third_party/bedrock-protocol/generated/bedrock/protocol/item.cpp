#include <bedrock/protocol/item.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::ItemData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::int16_t>(value.id);
    stream.write<bool>(value.is_component_based);
    {
        const auto n = detail::to_number<::bedrock::protocol::ItemVersion, 407>(value.item_version);
        if (!n) return stream.fail(n.error(), "item_version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.component_data);
        if (!r) return stream.fail(r.error(), "component_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemData, Errc>
{
    ::bedrock::protocol::ItemData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_component_based");
        out.is_component_based = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_version");
        const auto e = detail::to_value<::bedrock::protocol::ItemVersion, 407>(*v);
        if (!e) return stream.fail(e.error(), "item_version");
        out.item_version = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "component_data");
        out.component_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemData, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::int16_t>(value.id);
    stream.write<bool>(value.is_component_based);
    stream.writeVarInt<std::int32_t>(value.item_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 776>::serialize(stream, value.component_data);
        if (!r) return stream.fail(r.error(), "component_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemData, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemData, Errc>
{
    ::bedrock::protocol::ItemData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_component_based");
        out.is_component_based = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_version");
        out.item_version = static_cast<::bedrock::protocol::ItemVersion>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "component_data");
        out.component_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemComponentEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemComponentEntry &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.component_data);
        if (!r) return stream.fail(r.error(), "component_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemComponentEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemComponentEntry, Errc>
{
    ::bedrock::protocol::ItemComponentEntry out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "component_data");
        out.component_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemRegistryPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemRegistryPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::ItemData, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemRegistryPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemRegistryPacket, Errc>
{
    ::bedrock::protocol::ItemRegistryPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemData, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerStartItemCooldownPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerStartItemCooldownPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.item_category);
    stream.writeVarInt<std::int32_t>(value.duration_ticks);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerStartItemCooldownPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerStartItemCooldownPacket, Errc>
{
    ::bedrock::protocol::PlayerStartItemCooldownPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_category");
        out.item_category = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "duration_ticks");
        out.duration_ticks = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ReplacePage, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ReplacePage &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.page_index);
    stream.write(value.page_text);
    stream.write(value.photo_name);
    return {};
}

auto Serializer<::bedrock::protocol::ReplacePage, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ReplacePage, Errc>
{
    ::bedrock::protocol::ReplacePage out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "page_index");
        out.page_index = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "page_text");
        out.page_text = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_name");
        out.photo_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddPage, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPage &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.page_index);
    stream.write(value.page_text);
    stream.write(value.photo_name);
    return {};
}

auto Serializer<::bedrock::protocol::AddPage, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPage, Errc>
{
    ::bedrock::protocol::AddPage out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "page_index");
        out.page_index = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "page_text");
        out.page_text = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "photo_name");
        out.photo_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DeletePage, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DeletePage &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.page_index);
    return {};
}

auto Serializer<::bedrock::protocol::DeletePage, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeletePage, Errc>
{
    ::bedrock::protocol::DeletePage out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "page_index");
        out.page_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SwapPages, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SwapPages &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.page_index);
    stream.writeVarInt<std::int32_t>(value.swap_with_index);
    return {};
}

auto Serializer<::bedrock::protocol::SwapPages, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SwapPages, Errc>
{
    ::bedrock::protocol::SwapPages out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "page_index");
        out.page_index = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "swap_with_index");
        out.swap_with_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Finalize, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Finalize &value) -> std::expected<void, Errc>
{
    stream.write(value.title);
    stream.write(value.author);
    stream.write(value.xuid);
    return {};
}

auto Serializer<::bedrock::protocol::Finalize, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Finalize, Errc>
{
    ::bedrock::protocol::Finalize out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title");
        out.title = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "author");
        out.author = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BookEditPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BookEditPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    {
        const auto w = static_cast<std::uint8_t>(value.book_slot);
        if (static_cast<std::int32_t>(w) != value.book_slot) return stream.fail(Errc::out_of_range, "book_slot");
        stream.write<std::uint8_t>(w);
    }
    if ((value.action) != (::bedrock::protocol::v407::BookEditAction::Finalize)) {
        {
            const auto w = static_cast<std::uint8_t>(value.page_index);
            if (static_cast<std::int32_t>(w) != value.page_index) return stream.fail(Errc::out_of_range, "page_index");
            stream.write<std::uint8_t>(w);
        }
    }
    if ((value.action) == (::bedrock::protocol::v407::BookEditAction::SwapPages)) {
        {
            const auto w = static_cast<std::uint8_t>(value.swap_with_index);
            if (static_cast<std::int32_t>(w) != value.swap_with_index) return stream.fail(Errc::out_of_range, "swap_with_index");
            stream.write<std::uint8_t>(w);
        }
    }
    if (((value.action) == (::bedrock::protocol::v407::BookEditAction::ReplacePage)) || ((value.action) == (::bedrock::protocol::v407::BookEditAction::AddPage))) {
        stream.write(value.page_text);
        stream.write(value.photo_name);
    }
    if ((value.action) == (::bedrock::protocol::v407::BookEditAction::Finalize)) {
        stream.write(value.title);
        stream.write(value.author);
        stream.write(value.xuid);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BookEditPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BookEditPacket, Errc>
{
    ::bedrock::protocol::v407::BookEditPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::v407::BookEditAction>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "book_slot");
        out.book_slot = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.book_slot) != *v) return stream.fail(Errc::out_of_range, "book_slot");
    }
    if ((out.action) != (::bedrock::protocol::v407::BookEditAction::Finalize)) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "page_index");
            out.page_index = static_cast<std::int32_t>(*v);
            if (static_cast<std::uint8_t>(out.page_index) != *v) return stream.fail(Errc::out_of_range, "page_index");
        }
    }
    if ((out.action) == (::bedrock::protocol::v407::BookEditAction::SwapPages)) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "swap_with_index");
            out.swap_with_index = static_cast<std::int32_t>(*v);
            if (static_cast<std::uint8_t>(out.swap_with_index) != *v) return stream.fail(Errc::out_of_range, "swap_with_index");
        }
    }
    if (((out.action) == (::bedrock::protocol::v407::BookEditAction::ReplacePage)) || ((out.action) == (::bedrock::protocol::v407::BookEditAction::AddPage))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "page_text");
            out.page_text = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "photo_name");
            out.photo_name = std::move(*v);
        }
    }
    if ((out.action) == (::bedrock::protocol::v407::BookEditAction::Finalize)) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "title");
            out.title = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "author");
            out.author = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "xuid");
            out.xuid = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BookEditPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BookEditPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.book_slot);
    stream.writeVarInt<std::uint32_t>(value.operation.index());
    switch (value.operation.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::ReplacePage, 407>::serialize(stream, std::get<0>(value.operation));
            if (!r) return stream.fail(r.error(), "operation");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::AddPage, 407>::serialize(stream, std::get<1>(value.operation));
            if (!r) return stream.fail(r.error(), "operation");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::DeletePage, 407>::serialize(stream, std::get<2>(value.operation));
            if (!r) return stream.fail(r.error(), "operation");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::SwapPages, 407>::serialize(stream, std::get<3>(value.operation));
            if (!r) return stream.fail(r.error(), "operation");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::Finalize, 407>::serialize(stream, std::get<4>(value.operation));
            if (!r) return stream.fail(r.error(), "operation");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BookEditPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BookEditPacket, Errc>
{
    ::bedrock::protocol::BookEditPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "book_slot");
        out.book_slot = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "operation");
        switch (*tag0) {
        case 0:
            out.operation.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::ReplacePage, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "operation");
                std::get<0>(out.operation) = std::move(*v);
            }
            break;
        case 1:
            out.operation.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::AddPage, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "operation");
                std::get<1>(out.operation) = std::move(*v);
            }
            break;
        case 2:
            out.operation.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::DeletePage, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "operation");
                std::get<2>(out.operation) = std::move(*v);
            }
            break;
        case 3:
            out.operation.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::SwapPages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "operation");
                std::get<3>(out.operation) = std::move(*v);
            }
            break;
        case 4:
            out.operation.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::Finalize, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "operation");
                std::get<4>(out.operation) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "operation");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TrimPattern, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimPattern &value) -> std::expected<void, Errc>
{
    stream.write(value.item_name);
    stream.write(value.pattern_id);
    return {};
}

auto Serializer<::bedrock::protocol::TrimPattern, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimPattern, Errc>
{
    ::bedrock::protocol::TrimPattern out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_name");
        out.item_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pattern_id");
        out.pattern_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TrimMaterial, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimMaterial &value) -> std::expected<void, Errc>
{
    stream.write(value.material_id);
    stream.write(value.color);
    stream.write(value.item_name);
    return {};
}

auto Serializer<::bedrock::protocol::TrimMaterial, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimMaterial, Errc>
{
    ::bedrock::protocol::TrimMaterial out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "material_id");
        out.material_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "item_name");
        out.item_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TrimDataPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.trim_patterns.size());
    for (std::size_t i0 = 0; const auto &e0 : value.trim_patterns) {
        {
            auto r = Serializer<::bedrock::protocol::TrimPattern, 582>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "trim_patterns", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.trim_materials.size());
    for (std::size_t i0 = 0; const auto &e0 : value.trim_materials) {
        {
            auto r = Serializer<::bedrock::protocol::TrimMaterial, 582>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "trim_materials", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::TrimDataPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimDataPacket, Errc>
{
    ::bedrock::protocol::TrimDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "trim_patterns");
        out.trim_patterns.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.trim_patterns.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::TrimPattern, 582>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "trim_patterns", i0);
                out.trim_patterns.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "trim_materials");
        out.trim_materials.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.trim_materials.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::TrimMaterial, 582>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "trim_materials", i0);
                out.trim_materials.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackNetId &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.raw_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackNetId, Errc>
{
    ::bedrock::protocol::ItemStackNetId out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "raw_id");
        out.raw_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestId &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.raw_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestId, Errc>
{
    ::bedrock::protocol::ItemStackRequestId out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "raw_id");
        out.raw_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackLegacyRequestId &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.raw_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackLegacyRequestId, Errc>
{
    ::bedrock::protocol::ItemStackLegacyRequestId out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "raw_id");
        out.raw_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemInstance &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.writeVarInt<std::int32_t>(value.aux_value);
        stream.write<std::int16_t>(value.nbt_size);
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && ((value.nbt_size) == (-1))) {
        stream.write<std::uint8_t>(value.nbt_version);
        {
            auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.tag);
            if (!r) return stream.fail(r.error(), "tag");
        }
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && (((value.nbt_size) != (-1)) && ((value.nbt_size) != (0)))) {
        {
            auto r = Serializer<::bedrock::protocol::LittleEndianCompoundTag, 407>::serialize(stream, value.legacy_tag);
            if (!r) return stream.fail(r.error(), "legacy_tag");
        }
    }
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.writeVarInt<std::int32_t>(value.can_place_on.size());
        for (const auto &e0 : value.can_place_on) {
            stream.write(e0);
        }
        stream.writeVarInt<std::int32_t>(value.can_destroy.size());
        for (const auto &e0 : value.can_destroy) {
            stream.write(e0);
        }
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && ((value.id) == (513))) {
        stream.writeVarInt<std::int64_t>(value.blocking_ticks);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemInstance, Errc>
{
    ::bedrock::protocol::v407::ItemInstance out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "nbt_size");
            out.nbt_size = *v;
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && ((out.nbt_size) == (-1))) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "nbt_version");
            out.nbt_version = *v;
        }
        {
            auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && (((out.nbt_size) != (-1)) && ((out.nbt_size) != (0)))) {
        {
            auto v = Serializer<::bedrock::protocol::LittleEndianCompoundTag, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "legacy_tag");
            out.legacy_tag = std::move(*v);
        }
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "can_place_on");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "can_place_on");
            out.can_place_on.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.can_place_on.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "can_place_on", i0);
                    out.can_place_on.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "can_destroy");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "can_destroy");
            out.can_destroy.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.can_destroy.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "can_destroy", i0);
                    out.can_destroy.back() = std::move(*v);
                }
            }
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && ((out.id) == (513))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "blocking_ticks");
            out.blocking_ticks = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemInstance &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.writeVarInt<std::int32_t>(value.aux_value);
        stream.write<std::int16_t>(value.nbt_size);
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && ((value.nbt_size) == (-1))) {
        stream.write<std::uint8_t>(value.nbt_version);
        {
            auto r = Serializer<::bedrock::protocol::CompoundTag, 419>::serialize(stream, value.tag);
            if (!r) return stream.fail(r.error(), "tag");
        }
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && (((value.nbt_size) != (-1)) && ((value.nbt_size) != (0)))) {
        {
            auto r = Serializer<::bedrock::protocol::LittleEndianCompoundTag, 419>::serialize(stream, value.legacy_tag);
            if (!r) return stream.fail(r.error(), "legacy_tag");
        }
    }
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.writeVarInt<std::int32_t>(value.can_place_on.size());
        for (const auto &e0 : value.can_place_on) {
            stream.write(e0);
        }
        stream.writeVarInt<std::int32_t>(value.can_destroy.size());
        for (const auto &e0 : value.can_destroy) {
            stream.write(e0);
        }
    }
    if ((((value.id) != (0)) && ((value.id) != (-1))) && ((value.id) == (355))) {
        stream.writeVarInt<std::int64_t>(value.blocking_ticks);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemInstance, Errc>
{
    ::bedrock::protocol::v407::ItemInstance out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "nbt_size");
            out.nbt_size = *v;
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && ((out.nbt_size) == (-1))) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "nbt_version");
            out.nbt_version = *v;
        }
        {
            auto v = Serializer<::bedrock::protocol::CompoundTag, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && (((out.nbt_size) != (-1)) && ((out.nbt_size) != (0)))) {
        {
            auto v = Serializer<::bedrock::protocol::LittleEndianCompoundTag, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "legacy_tag");
            out.legacy_tag = std::move(*v);
        }
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "can_place_on");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "can_place_on");
            out.can_place_on.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.can_place_on.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "can_place_on", i0);
                    out.can_place_on.back() = std::move(*v);
                }
            }
        }
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "can_destroy");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "can_destroy");
            out.can_destroy.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.can_destroy.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "can_destroy", i0);
                    out.can_destroy.back() = std::move(*v);
                }
            }
        }
    }
    if ((((out.id) != (0)) && ((out.id) != (-1))) && ((out.id) == (355))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "blocking_ticks");
            out.blocking_ticks = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkItemStackDescriptor &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.write<std::uint16_t>(value.stack_size);
        stream.writeVarInt<std::uint32_t>(value.aux_value);
        stream.write<bool>(value.net_id.has_value());
        if (value.net_id.has_value()) {
            {
                auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, (*value.net_id));
                if (!r) return stream.fail(r.error(), "net_id");
            }
        }
        stream.writeVarInt<std::int32_t>(value.block_runtime_id);
        stream.write(value.user_data_buffer);
    }
    return {};
}

auto Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkItemStackDescriptor, Errc>
{
    ::bedrock::protocol::NetworkItemStackDescriptor out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "stack_size");
            out.stack_size = *v;
        }
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
        {
            auto present0 = stream.read<bool>();
            if (!present0) return stream.fail(present0.error(), "net_id");
            if (*present0) {
                out.net_id.emplace();
                {
                    auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "net_id");
                    (*out.net_id) = std::move(*v);
                }
            }
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "block_runtime_id");
            out.block_runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
            if (static_cast<std::int32_t>(out.block_runtime_id) != *v) return stream.fail(Errc::out_of_range, "block_runtime_id");
        }
        {
            auto v = stream.read<std::vector<std::byte>>();
            if (!v) return stream.fail(v.error(), "user_data_buffer");
            out.user_data_buffer = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.id);
    stream.write<std::uint16_t>(value.stack_size);
    stream.writeVarInt<std::uint32_t>(value.aux_value);
    stream.write<bool>(value.net_id_variant.has_value());
    if (value.net_id_variant.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.net_id_variant).index());
        switch ((*value.net_id_variant).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackNetId, 407>::serialize(stream, std::get<0>((*value.net_id_variant)));
                if (!r) return stream.fail(r.error(), "net_id_variant");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::serialize(stream, std::get<1>((*value.net_id_variant)));
                if (!r) return stream.fail(r.error(), "net_id_variant");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, std::get<2>((*value.net_id_variant)));
                if (!r) return stream.fail(r.error(), "net_id_variant");
            }
            break;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.block_runtime_id);
    stream.write(value.user_data_buffer);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, Errc>
{
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "net_id_variant");
        if (*present0) {
            out.net_id_variant.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "net_id_variant");
                switch (*tag0) {
                case 0:
                    (*out.net_id_variant).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackNetId, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "net_id_variant");
                        std::get<0>((*out.net_id_variant)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.net_id_variant).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackRequestId, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "net_id_variant");
                        std::get<1>((*out.net_id_variant)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.net_id_variant).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "net_id_variant");
                        std::get<2>((*out.net_id_variant)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "net_id_variant");
                }
            }
        }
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

auto Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNetworkItemStackDescriptor &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.id);
    stream.write<std::uint16_t>(value.stack_size);
    stream.writeVarInt<std::uint32_t>(value.aux_value);
    stream.write<bool>(value.net_id_variant.has_value());
    if (value.net_id_variant.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.net_id_variant));
    }
    stream.writeVarInt<std::uint32_t>(value.block_runtime_id);
    stream.write(value.user_data_buffer);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNetworkItemStackDescriptor, Errc>
{
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "net_id_variant");
        if (*present0) {
            out.net_id_variant.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "net_id_variant");
                (*out.net_id_variant) = *v;
            }
        }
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

auto Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) != (0)) && ((value.id) != (-1))) {
        stream.write<std::uint16_t>(value.stack_size);
        stream.writeVarInt<std::uint32_t>(value.aux_value);
        stream.writeVarInt<std::int32_t>(value.block_runtime_id);
        stream.write(value.user_data_buffer);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, Errc>
{
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) != (0)) && ((out.id) != (-1))) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "stack_size");
            out.stack_size = *v;
        }
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "block_runtime_id");
            out.block_runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
            if (static_cast<std::int32_t>(out.block_runtime_id) != *v) return stream.fail(Errc::out_of_range, "block_runtime_id");
        }
        {
            auto v = stream.read<std::vector<std::byte>>();
            if (!v) return stream.fail(v.error(), "user_data_buffer");
            out.user_data_buffer = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    stream.write<std::uint16_t>(value.stack_size);
    stream.writeVarInt<std::uint32_t>(value.aux_value);
    stream.writeVarInt<std::int32_t>(value.block_runtime_id);
    stream.write(value.user_data_buffer);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, Errc>
{
    ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "block_runtime_id");
        out.block_runtime_id = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "user_data_buffer");
        out.user_data_buffer = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeGroupInfoPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.creative_item_category);
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.icon);
        if (!r) return stream.fail(r.error(), "icon");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeGroupInfoPayload, Errc>
{
    ::bedrock::protocol::v776::CreativeGroupInfoPayload out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_category");
        out.creative_item_category = static_cast<::bedrock::protocol::CreativeItemCategory>(*v);
        if (static_cast<std::int32_t>(out.creative_item_category) != *v) return stream.fail(Errc::out_of_range, "creative_item_category");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "icon");
        out.icon = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeGroupInfoPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.creative_item_category);
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(stream, value.icon);
        if (!r) return stream.fail(r.error(), "icon");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeGroupInfoPayload, Errc>
{
    ::bedrock::protocol::CreativeGroupInfoPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "creative_item_category");
        out.creative_item_category = static_cast<::bedrock::protocol::CreativeItemCategory>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "icon");
        out.icon = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeItemEntryPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item_descriptor);
        if (!r) return stream.fail(r.error(), "item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeItemEntryPayload, Errc>
{
    ::bedrock::protocol::v407::CreativeItemEntryPayload out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_descriptor");
        out.item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeItemEntryPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item_descriptor);
        if (!r) return stream.fail(r.error(), "item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeItemEntryPayload, Errc>
{
    ::bedrock::protocol::v407::CreativeItemEntryPayload out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_descriptor");
        out.item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CreativeItemEntryPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_descriptor);
        if (!r) return stream.fail(r.error(), "item_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CreativeItemEntryPayload, Errc>
{
    ::bedrock::protocol::v431::CreativeItemEntryPayload out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_descriptor");
        out.item_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeItemEntryPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_descriptor);
        if (!r) return stream.fail(r.error(), "item_descriptor");
    }
    stream.writeVarInt<std::uint32_t>(value.group_index);
    return {};
}

auto Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeItemEntryPayload, Errc>
{
    ::bedrock::protocol::v776::CreativeItemEntryPayload out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_descriptor");
        out.item_descriptor = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "group_index");
        out.group_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeItemEntryPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.creative_item_net_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(stream, value.item_descriptor);
        if (!r) return stream.fail(r.error(), "item_descriptor");
    }
    stream.writeVarInt<std::uint32_t>(value.group_index);
    return {};
}

auto Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeItemEntryPayload, Errc>
{
    ::bedrock::protocol::CreativeItemEntryPayload out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "creative_item_net_id");
        out.creative_item_net_id = static_cast<::bedrock::protocol::CreativeItemNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item_descriptor");
        out.item_descriptor = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "group_index");
        out.group_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CreativeContentPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CreativeContentPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeContentPacket, Errc>
{
    ::bedrock::protocol::v407::CreativeContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entries", i0);
                out.entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CreativeContentPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CreativeContentPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeContentPacket, Errc>
{
    ::bedrock::protocol::v407::CreativeContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entries", i0);
                out.entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CreativeContentPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CreativeContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        {
            auto r = Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::CreativeContentPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CreativeContentPacket, Errc>
{
    ::bedrock::protocol::v431::CreativeContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entries", i0);
                out.entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CreativeContentPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.groups.size());
    for (std::size_t i0 = 0; const auto &e0 : value.groups) {
        {
            auto r = Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "groups", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        {
            auto r = Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::CreativeContentPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeContentPacket, Errc>
{
    ::bedrock::protocol::v776::CreativeContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "groups");
        out.groups.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.groups.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "groups", i0);
                out.groups.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entries", i0);
                out.entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CreativeContentPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.groups.size());
    for (std::size_t i0 = 0; const auto &e0 : value.groups) {
        {
            auto r = Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "groups", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        {
            auto r = Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::CreativeContentPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeContentPacket, Errc>
{
    ::bedrock::protocol::CreativeContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "groups");
        out.groups.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.groups.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "groups", i0);
                out.groups.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entries", i0);
                out.entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CompletedUsingItemPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CompletedUsingItemPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.item_id);
    stream.write<std::int32_t>(value.item_use_method);
    return {};
}

auto Serializer<::bedrock::protocol::CompletedUsingItemPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CompletedUsingItemPacket, Errc>
{
    ::bedrock::protocol::CompletedUsingItemPacket out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_use_method");
        out.item_use_method = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ItemDescriptor, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemDescriptor &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, 554>(value.internal_type);
        if (!n) return stream.fail(n.error(), "internal_type");
        stream.write<std::uint8_t>(*n);
    }
    if ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) {
        stream.write<std::int16_t>(value.id);
    }
    if ((((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) || ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ItemTag))) || ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred))) {
        stream.write(value.name);
    }
    if ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) {
        stream.write<std::uint8_t>(value.molang_version);
    }
    if (((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred)) || (((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) && ((value.id) != (0)))) {
        stream.write<std::int16_t>(value.aux_value);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::ItemDescriptor, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemDescriptor, Errc>
{
    ::bedrock::protocol::v554::ItemDescriptor out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "internal_type");
        const auto e = detail::to_value<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, 554>(*v);
        if (!e) return stream.fail(e.error(), "internal_type");
        out.internal_type = *e;
    }
    if ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) {
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "id");
            out.id = *v;
        }
    }
    if ((((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) || ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ItemTag))) || ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "name");
            out.name = std::move(*v);
        }
    }
    if ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "molang_version");
            out.molang_version = *v;
        }
    }
    if (((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred)) || (((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) && ((out.id) != (0)))) {
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ItemDescriptor, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemDescriptor &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.internal_type);
    if ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) {
        stream.write<std::int16_t>(value.id);
    }
    if (((((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) || ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ItemTag))) || ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred))) || ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ComplexAlias))) {
        stream.write(value.name);
    }
    if ((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) {
        stream.write<std::uint8_t>(value.molang_version);
    }
    if (((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred)) || (((value.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) && ((value.id) != (0)))) {
        stream.write<std::int16_t>(value.aux_value);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::ItemDescriptor, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemDescriptor, Errc>
{
    ::bedrock::protocol::v554::ItemDescriptor out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "internal_type");
        out.internal_type = static_cast<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>(*v);
    }
    if ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) {
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "id");
            out.id = *v;
        }
    }
    if (((((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) || ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ItemTag))) || ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred))) || ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ComplexAlias))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "name");
            out.name = std::move(*v);
        }
    }
    if ((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang)) {
        {
            auto v = stream.read<std::uint8_t>();
            if (!v) return stream.fail(v.error(), "molang_version");
            out.molang_version = *v;
        }
    }
    if (((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred)) || (((out.internal_type) == (::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default)) && ((out.id) != (0)))) {
        {
            auto v = stream.read<std::int16_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::ItemComponentPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemComponentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::ItemComponentEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::ItemComponentPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemComponentPacket, Errc>
{
    ::bedrock::protocol::v419::ItemComponentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemComponentEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
