#include <bedrock/protocol/store.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::ShowProfilePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowProfilePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.player_xuid);
    return {};
}

auto Serializer<::bedrock::protocol::ShowProfilePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowProfilePacket, Errc>
{
    ::bedrock::protocol::ShowProfilePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "player_xuid");
        out.player_xuid = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RefreshEntitlementsPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RefreshEntitlementsPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::RefreshEntitlementsPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RefreshEntitlementsPacket, Errc>
{
    ::bedrock::protocol::RefreshEntitlementsPacket out;
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShowStoreOfferPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShowStoreOfferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.offer_id);
    stream.write<bool>(value.show_all);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShowStoreOfferPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShowStoreOfferPacket, Errc>
{
    ::bedrock::protocol::v407::ShowStoreOfferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "offer_id");
        out.offer_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_all");
        out.show_all = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v630::ShowStoreOfferPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v630::ShowStoreOfferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.offer_id);
    stream.write<std::uint8_t>(value.redirect_type);
    return {};
}

auto Serializer<::bedrock::protocol::v630::ShowStoreOfferPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v630::ShowStoreOfferPacket, Errc>
{
    ::bedrock::protocol::v630::ShowStoreOfferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "offer_id");
        out.offer_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "redirect_type");
        out.redirect_type = static_cast<::bedrock::protocol::ShowStoreOfferRedirectType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ShowStoreOfferPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowStoreOfferPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 859>::serialize(stream, value.offer_id);
        if (!r) return stream.fail(r.error(), "offer_id");
    }
    stream.write<std::uint8_t>(value.redirect_type);
    return {};
}

auto Serializer<::bedrock::protocol::ShowStoreOfferPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowStoreOfferPacket, Errc>
{
    ::bedrock::protocol::ShowStoreOfferPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 859>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "offer_id");
        out.offer_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "redirect_type");
        out.redirect_type = static_cast<::bedrock::protocol::ShowStoreOfferRedirectType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PurchaseReceiptPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PurchaseReceiptPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.purchase_receipts.size());
    for (const auto &e0 : value.purchase_receipts) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PurchaseReceiptPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PurchaseReceiptPacket, Errc>
{
    ::bedrock::protocol::PurchaseReceiptPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "purchase_receipts");
        out.purchase_receipts.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.purchase_receipts.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "purchase_receipts", i0);
                out.purchase_receipts.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerStoreInfoPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerStoreInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.client_store_entry_point_configuration.has_value());
    if (value.client_store_entry_point_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(stream, (*value.client_store_entry_point_configuration));
            if (!r) return stream.fail(r.error(), "client_store_entry_point_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerStoreInfoPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerStoreInfoPacket, Errc>
{
    ::bedrock::protocol::ServerStoreInfoPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_store_entry_point_configuration");
        if (*present0) {
            out.client_store_entry_point_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "client_store_entry_point_configuration");
                (*out.client_store_entry_point_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
