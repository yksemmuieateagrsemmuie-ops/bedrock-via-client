#include <bedrock/protocol/enchanting.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::EnchantmentInstance, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::Enchant_nested::Type, 407>(value.enchant_type);
        if (!n) return stream.fail(n.error(), "enchant_type");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.level);
        if (static_cast<std::int32_t>(w) != value.level) return stream.fail(Errc::out_of_range, "level");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>
{
    ::bedrock::protocol::EnchantmentInstance out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "enchant_type");
        const auto e = detail::to_value<::bedrock::protocol::Enchant_nested::Type, 407>(*v);
        if (!e) return stream.fail(e.error(), "enchant_type");
        out.enchant_type = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "level");
        out.level = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.level) != *v) return stream.fail(Errc::out_of_range, "level");
    }
    return out;
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::Enchant_nested::Type, 527>(value.enchant_type);
        if (!n) return stream.fail(n.error(), "enchant_type");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.level);
        if (static_cast<std::int32_t>(w) != value.level) return stream.fail(Errc::out_of_range, "level");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>
{
    ::bedrock::protocol::EnchantmentInstance out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "enchant_type");
        const auto e = detail::to_value<::bedrock::protocol::Enchant_nested::Type, 527>(*v);
        if (!e) return stream.fail(e.error(), "enchant_type");
        out.enchant_type = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "level");
        out.level = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.level) != *v) return stream.fail(Errc::out_of_range, "level");
    }
    return out;
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::Enchant_nested::Type, 685>(value.enchant_type);
        if (!n) return stream.fail(n.error(), "enchant_type");
        stream.write<std::uint8_t>(*n);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.level);
        if (static_cast<std::int32_t>(w) != value.level) return stream.fail(Errc::out_of_range, "level");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>
{
    ::bedrock::protocol::EnchantmentInstance out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "enchant_type");
        const auto e = detail::to_value<::bedrock::protocol::Enchant_nested::Type, 685>(*v);
        if (!e) return stream.fail(e.error(), "enchant_type");
        out.enchant_type = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "level");
        out.level = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.level) != *v) return stream.fail(Errc::out_of_range, "level");
    }
    return out;
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.enchant_type);
    {
        const auto w = static_cast<std::uint8_t>(value.level);
        if (static_cast<std::int32_t>(w) != value.level) return stream.fail(Errc::out_of_range, "level");
        stream.write<std::uint8_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::EnchantmentInstance, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>
{
    ::bedrock::protocol::EnchantmentInstance out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "enchant_type");
        out.enchant_type = static_cast<::bedrock::protocol::Enchant_nested::Type>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "level");
        out.level = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.level) != *v) return stream.fail(Errc::out_of_range, "level");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchants, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.slot);
    for (std::size_t i0 = 0; const auto &e0 : value.item_enchants) {
        stream.writeVarInt<std::uint32_t>(e0.size());
        for (std::size_t i1 = 0; const auto &e1 : e0) {
            {
                auto r = Serializer<::bedrock::protocol::EnchantmentInstance, 407>::serialize(stream, e1);
                if (!r) return stream.fail(r.error(), "item_enchants", i0, i1);
            }
            ++i1;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchants, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>
{
    ::bedrock::protocol::ItemEnchants out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        for (std::size_t i0 = 0; i0 < 3; ++i0) {
            {
                auto count1 = stream.readVarInt<std::uint32_t>();
                if (!count1) return stream.fail(count1.error(), "item_enchants", i0);
                out.item_enchants[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                    out.item_enchants[i0].emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::EnchantmentInstance, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "item_enchants", i0, i1);
                        out.item_enchants[i0].back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchants, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.slot);
    for (std::size_t i0 = 0; const auto &e0 : value.item_enchants) {
        stream.writeVarInt<std::uint32_t>(e0.size());
        for (std::size_t i1 = 0; const auto &e1 : e0) {
            {
                auto r = Serializer<::bedrock::protocol::EnchantmentInstance, 527>::serialize(stream, e1);
                if (!r) return stream.fail(r.error(), "item_enchants", i0, i1);
            }
            ++i1;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchants, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>
{
    ::bedrock::protocol::ItemEnchants out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        for (std::size_t i0 = 0; i0 < 3; ++i0) {
            {
                auto count1 = stream.readVarInt<std::uint32_t>();
                if (!count1) return stream.fail(count1.error(), "item_enchants", i0);
                out.item_enchants[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                    out.item_enchants[i0].emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::EnchantmentInstance, 527>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "item_enchants", i0, i1);
                        out.item_enchants[i0].back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchants, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.slot);
    for (std::size_t i0 = 0; const auto &e0 : value.item_enchants) {
        stream.writeVarInt<std::uint32_t>(e0.size());
        for (std::size_t i1 = 0; const auto &e1 : e0) {
            {
                auto r = Serializer<::bedrock::protocol::EnchantmentInstance, 685>::serialize(stream, e1);
                if (!r) return stream.fail(r.error(), "item_enchants", i0, i1);
            }
            ++i1;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchants, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>
{
    ::bedrock::protocol::ItemEnchants out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        for (std::size_t i0 = 0; i0 < 3; ++i0) {
            {
                auto count1 = stream.readVarInt<std::uint32_t>();
                if (!count1) return stream.fail(count1.error(), "item_enchants", i0);
                out.item_enchants[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                    out.item_enchants[i0].emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::EnchantmentInstance, 685>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "item_enchants", i0, i1);
                        out.item_enchants[i0].back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchants, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.slot);
    for (std::size_t i0 = 0; const auto &e0 : value.item_enchants) {
        stream.writeVarInt<std::uint32_t>(e0.size());
        for (std::size_t i1 = 0; const auto &e1 : e0) {
            {
                auto r = Serializer<::bedrock::protocol::EnchantmentInstance, 898>::serialize(stream, e1);
                if (!r) return stream.fail(r.error(), "item_enchants", i0, i1);
            }
            ++i1;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchants, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>
{
    ::bedrock::protocol::ItemEnchants out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "slot");
        out.slot = *v;
    }
    {
        for (std::size_t i0 = 0; i0 < 3; ++i0) {
            {
                auto count1 = stream.readVarInt<std::uint32_t>();
                if (!count1) return stream.fail(count1.error(), "item_enchants", i0);
                out.item_enchants[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                    out.item_enchants[i0].emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::EnchantmentInstance, 898>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "item_enchants", i0, i1);
                        out.item_enchants[i0].back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.cost);
    {
        auto r = Serializer<::bedrock::protocol::ItemEnchants, 407>::serialize(stream, value.enchants);
        if (!r) return stream.fail(r.error(), "enchants");
    }
    stream.write(value.enchant_name);
    stream.writeVarInt<std::uint32_t>(value.enchant_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>
{
    ::bedrock::protocol::ItemEnchantOption out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cost");
        out.cost = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.cost) != *v) return stream.fail(Errc::out_of_range, "cost");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemEnchants, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "enchants");
        out.enchants = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enchant_name");
        out.enchant_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enchant_net_id");
        out.enchant_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.cost);
    {
        auto r = Serializer<::bedrock::protocol::ItemEnchants, 527>::serialize(stream, value.enchants);
        if (!r) return stream.fail(r.error(), "enchants");
    }
    stream.write(value.enchant_name);
    stream.writeVarInt<std::uint32_t>(value.enchant_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>
{
    ::bedrock::protocol::ItemEnchantOption out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cost");
        out.cost = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.cost) != *v) return stream.fail(Errc::out_of_range, "cost");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemEnchants, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "enchants");
        out.enchants = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enchant_name");
        out.enchant_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enchant_net_id");
        out.enchant_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.cost);
    {
        auto r = Serializer<::bedrock::protocol::ItemEnchants, 685>::serialize(stream, value.enchants);
        if (!r) return stream.fail(r.error(), "enchants");
    }
    stream.write(value.enchant_name);
    stream.writeVarInt<std::uint32_t>(value.enchant_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>
{
    ::bedrock::protocol::ItemEnchantOption out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cost");
        out.cost = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.cost) != *v) return stream.fail(Errc::out_of_range, "cost");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemEnchants, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "enchants");
        out.enchants = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enchant_name");
        out.enchant_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enchant_net_id");
        out.enchant_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.cost);
    {
        auto r = Serializer<::bedrock::protocol::ItemEnchants, 898>::serialize(stream, value.enchants);
        if (!r) return stream.fail(r.error(), "enchants");
    }
    stream.write(value.enchant_name);
    stream.writeVarInt<std::uint32_t>(value.enchant_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>
{
    ::bedrock::protocol::ItemEnchantOption out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cost");
        out.cost = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.cost) != *v) return stream.fail(Errc::out_of_range, "cost");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemEnchants, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "enchants");
        out.enchants = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enchant_name");
        out.enchant_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enchant_net_id");
        out.enchant_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.cost);
        if (static_cast<std::int32_t>(w) != value.cost) return stream.fail(Errc::out_of_range, "cost");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemEnchants, 898>::serialize(stream, value.enchants);
        if (!r) return stream.fail(r.error(), "enchants");
    }
    stream.write(value.enchant_name);
    stream.writeVarInt<std::uint32_t>(value.enchant_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ItemEnchantOption, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>
{
    ::bedrock::protocol::ItemEnchantOption out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "cost");
        out.cost = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.cost) != *v) return stream.fail(Errc::out_of_range, "cost");
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemEnchants, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "enchants");
        out.enchants = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enchant_name");
        out.enchant_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enchant_net_id");
        out.enchant_net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.options.size());
    for (std::size_t i0 = 0; const auto &e0 : value.options) {
        {
            auto r = Serializer<::bedrock::protocol::ItemEnchantOption, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "options", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>
{
    ::bedrock::protocol::PlayerEnchantOptionsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "options");
        out.options.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.options.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemEnchantOption, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options", i0);
                out.options.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.options.size());
    for (std::size_t i0 = 0; const auto &e0 : value.options) {
        {
            auto r = Serializer<::bedrock::protocol::ItemEnchantOption, 527>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "options", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>
{
    ::bedrock::protocol::PlayerEnchantOptionsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "options");
        out.options.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.options.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemEnchantOption, 527>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options", i0);
                out.options.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.options.size());
    for (std::size_t i0 = 0; const auto &e0 : value.options) {
        {
            auto r = Serializer<::bedrock::protocol::ItemEnchantOption, 685>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "options", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>
{
    ::bedrock::protocol::PlayerEnchantOptionsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "options");
        out.options.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.options.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemEnchantOption, 685>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options", i0);
                out.options.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.options.size());
    for (std::size_t i0 = 0; const auto &e0 : value.options) {
        {
            auto r = Serializer<::bedrock::protocol::ItemEnchantOption, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "options", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>
{
    ::bedrock::protocol::PlayerEnchantOptionsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "options");
        out.options.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.options.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemEnchantOption, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options", i0);
                out.options.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.options.size());
    for (std::size_t i0 = 0; const auto &e0 : value.options) {
        {
            auto r = Serializer<::bedrock::protocol::ItemEnchantOption, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "options", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>
{
    ::bedrock::protocol::PlayerEnchantOptionsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "options");
        out.options.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.options.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ItemEnchantOption, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options", i0);
                out.options.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
