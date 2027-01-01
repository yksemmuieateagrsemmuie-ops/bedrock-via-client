#include <bedrock/protocol/input.h>

#include <bedrock/protocol/detail/bitset.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 428>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 428>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 527>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 527>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 567>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 567>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 594>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 594>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 618>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 618>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 622>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 622>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 748>(value.player_action_type);
        if (!n) return stream.fail(n.error(), "player_action_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((((((value.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((value.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
        stream.writeVarInt<std::int32_t>(value.facing);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 748>(*v);
        if (!e) return stream.fail(e.error(), "player_action_type");
        out.player_action_type = *e;
    }
    if ((((((out.player_action_type) == (::bedrock::protocol::PlayerActionType::StartDestroyBlock)) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::AbortDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::CrackBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::PredictDestroyBlock))) || ((out.player_action_type) == (::bedrock::protocol::PlayerActionType::ContinueDestroyBlock))) {
        {
            auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "facing");
            out.facing = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerBlockActionData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.player_action_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.facing);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerBlockActionData, Errc>
{
    ::bedrock::protocol::PlayerBlockActionData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_action_type");
        out.player_action_type = static_cast<::bedrock::protocol::PlayerActionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "facing");
        out.facing = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 560>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 560>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 582>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 582>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 630>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 630>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 712>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 712>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if (((value.id) < (-1)) && (((value.id) & (1)) == (0))) {
        stream.writeVarInt<std::uint32_t>(value.slots.size());
        for (std::size_t i0 = 0; const auto &e0 : value.slots) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    if (((out.id) < (-1)) && (((out.id) & (1)) == (0))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "slots");
            out.slots.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.slots.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "slots", i0);
                    out.slots.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.id);
        if (!r) return stream.fail(r.error(), "id");
    }
    stream.write<bool>(value.slots.has_value());
    if (value.slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(true);
    {
        auto r = Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "slots");
        if (*present0) {
            out.slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "slots");
                (*out.slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "slots", i0);
                        (*out.slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_1");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_1");
    }
    {
        auto v = Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.id);
        if (!r) return stream.fail(r.error(), "id");
    }
    stream.write<bool>(value.slots.has_value());
    if (value.slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 924>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "slots");
        if (*present0) {
            out.slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "slots");
                (*out.slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "slots", i0);
                        (*out.slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.id);
        if (!r) return stream.fail(r.error(), "id");
    }
    stream.write<bool>(value.slots.has_value());
    if (value.slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 2225>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "slots");
        if (*present0) {
            out.slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "slots");
                (*out.slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "slots", i0);
                        (*out.slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::serialize(stream, value.id);
        if (!r) return stream.fail(r.error(), "id");
    }
    stream.write<bool>(value.slots.has_value());
    if (value.slots.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.slots).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.slots)) {
            {
                auto r = Serializer<::bedrock::protocol::LegacySetSlot, 2259>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "slots", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::serialize(stream, value.transaction);
        if (!r) return stream.fail(r.error(), "transaction");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>
{
    ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction out;
    {
        auto v = Serializer<::bedrock::protocol::ItemStackLegacyRequestId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "slots");
        if (*present0) {
            out.slots.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "slots");
                (*out.slots).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.slots).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::LegacySetSlot, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "slots", i0);
                        (*out.slots).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "transaction");
        out.transaction = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerAuthInputPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<25>, 407>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerAuthInputPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<25>, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::PlayerAuthInputPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<25>, 419>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::PlayerAuthInputPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v419::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<25>, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::PlayerAuthInputPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 428>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::PlayerAuthInputPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v428::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::PlayerAuthInputPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 431>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::PlayerAuthInputPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v431::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::PlayerAuthInputPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 448>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::PlayerAuthInputPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v448::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 448>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::PlayerAuthInputPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 471>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::PlayerAuthInputPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v471::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 471>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::PlayerAuthInputPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 486>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::PlayerAuthInputPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v486::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerAuthInputPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 527>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerAuthInputPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::PlayerAuthInputPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 554>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::PlayerAuthInputPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v554::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 557>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v557::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<37>, 560>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v557::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<37>, 560>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::PlayerAuthInputPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<38>, 567>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v567::PlayerAuthInputPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v567::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<38>, 567>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<39>, 575>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v575::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<39>, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<39>, 582>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v575::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<39>, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::PlayerAuthInputPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<39>, 589>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::PlayerAuthInputPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v589::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<39>, 589>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 567>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v594::PlayerAuthInputPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v594::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<42>, 594>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 594>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v594::PlayerAuthInputPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v594::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v594::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<42>, 594>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 594>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::PlayerAuthInputPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<44>, 618>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 618>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v618::PlayerAuthInputPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v618::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<44>, 618>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 618>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<45>, 622>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v622::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<45>, 622>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<45>, 630>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v622::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<45>, 630>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::PlayerAuthInputPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<46>, 649>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v649::PlayerAuthInputPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v649::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<46>, 649>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v662::PlayerAuthInputPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<48>, 662>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v662::PlayerAuthInputPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v662::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<48>, 662>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::PlayerAuthInputPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<49>, 685>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::PlayerAuthInputPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v685::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<49>, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PlayerAuthInputPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<49>, 712>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PlayerAuthInputPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v712::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<49>, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::PlayerAuthInputPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<53>, 729>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    if ((value.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.gaze_direction);
            if (!r) return stream.fail(r.error(), "gaze_direction");
        }
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::PlayerAuthInputPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v729::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<53>, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    if ((out.play_mode) == (static_cast<::bedrock::protocol::ClientPlayMode>(4))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "gaze_direction");
            out.gaze_direction = std::move(*v);
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 622>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::PlayerAuthInputPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<58>, 748>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::PlayerAuthInputPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v748::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<58>, 748>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 766>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v766::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 776>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v766::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 844>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v766::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 924>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v766::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 944>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v944::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<std::bitset<65>, 975>::serialize(stream, value.input_data);
        if (!r) return stream.fail(r.error(), "input_data");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::uint32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto r = Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::serialize(stream, value.item_use_transaction);
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto r = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::serialize(stream, value.item_stack_request);
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        stream.writeVarInt<std::int32_t>(value.player_block_actions.size());
        for (std::size_t i0 = 0; const auto &e0 : value.player_block_actions) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    if (value.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.vehicle_rot);
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
        stream.writeVarInt<std::int64_t>(value.client_predicted_vehicle);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v944::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<std::bitset<65>, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "input_data");
        out.input_data = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
        if (static_cast<std::uint32_t>(out.new_interaction_model) != *v) return stream.fail(Errc::out_of_range, "new_interaction_model");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction))) {
        {
            auto v = Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_use_transaction");
            out.item_use_transaction = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest))) {
        {
            auto v = Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_stack_request");
            out.item_stack_request = std::move(*v);
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions))) {
        {
            auto count0 = stream.readVarInt<std::int32_t>();
            if (!count0) return stream.fail(count0.error(), "player_block_actions");
            if (*count0 < 0) return stream.fail(Errc::out_of_range, "player_block_actions");
            out.player_block_actions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.player_block_actions.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 748>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                    out.player_block_actions.back() = std::move(*v);
                }
            }
        }
    }
    if (out.input_data.test(static_cast<std::size_t>(::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "vehicle_rot");
            out.vehicle_rot = std::move(*v);
        }
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
            out.client_predicted_vehicle = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PlayerAuthInputPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    stream.write<bool>(true);
    stream.writeVarInt<std::uint32_t>(value.input_data.size());
    for (const auto &e0 : value.input_data) {
        stream.writeVarInt<std::int32_t>(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::int32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(true);
    stream.write<bool>(value.item_use_transaction.has_value());
    if (value.item_use_transaction.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168>::serialize(stream, (*value.item_use_transaction));
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    stream.write<bool>(true);
    stream.write<bool>(value.item_stack_request.has_value());
    if (value.item_stack_request.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::serialize(stream, (*value.item_stack_request));
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    stream.write<bool>(true);
    stream.write<bool>(value.player_block_actions.has_value());
    if (value.player_block_actions.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.player_block_actions).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.player_block_actions)) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(true);
    stream.write<bool>(value.vehicle_rot.has_value());
    if (value.vehicle_rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vehicle_rot));
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
    }
    stream.write<bool>(true);
    stream.write<bool>(value.client_predicted_vehicle.has_value());
    if (value.client_predicted_vehicle.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.client_predicted_vehicle));
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PlayerAuthInputPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v2168::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_1");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_1");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "input_data");
        out.input_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.input_data.emplace_back();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "input_data", i0);
                out.input_data.back() = static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_2");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_2");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_use_transaction");
        if (*present0) {
            out.item_use_transaction.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_use_transaction");
                (*out.item_use_transaction) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_3");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_3");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_request");
        if (*present0) {
            out.item_stack_request.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_request");
                (*out.item_stack_request) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_4");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_4");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_block_actions");
        if (*present0) {
            out.player_block_actions.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "player_block_actions");
                (*out.player_block_actions).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.player_block_actions).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                        (*out.player_block_actions).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_5");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_5");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vehicle_rot");
        if (*present0) {
            out.vehicle_rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vehicle_rot");
                (*out.vehicle_rot) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_true_6");
        if (*v != true) return stream.fail(Errc::unknown_value, "_true_6");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_predicted_vehicle");
        if (*present0) {
            out.client_predicted_vehicle.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
                (*out.client_predicted_vehicle) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::PlayerAuthInputPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    stream.writeVarInt<std::uint32_t>(value.input_data.size());
    for (const auto &e0 : value.input_data) {
        stream.writeVarInt<std::int32_t>(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::int32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(value.item_use_transaction.has_value());
    if (value.item_use_transaction.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193>::serialize(stream, (*value.item_use_transaction));
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    stream.write<bool>(value.item_stack_request.has_value());
    if (value.item_stack_request.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::serialize(stream, (*value.item_stack_request));
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    stream.write<bool>(value.player_block_actions.has_value());
    if (value.player_block_actions.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.player_block_actions).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.player_block_actions)) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.vehicle_rot.has_value());
    if (value.vehicle_rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vehicle_rot));
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
    }
    stream.write<bool>(value.client_predicted_vehicle.has_value());
    if (value.client_predicted_vehicle.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.client_predicted_vehicle));
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::PlayerAuthInputPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::v2193::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "input_data");
        out.input_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.input_data.emplace_back();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "input_data", i0);
                out.input_data.back() = static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_use_transaction");
        if (*present0) {
            out.item_use_transaction.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_use_transaction");
                (*out.item_use_transaction) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_request");
        if (*present0) {
            out.item_stack_request.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_request");
                (*out.item_stack_request) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_block_actions");
        if (*present0) {
            out.player_block_actions.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "player_block_actions");
                (*out.player_block_actions).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.player_block_actions).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                        (*out.player_block_actions).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vehicle_rot");
        if (*present0) {
            out.vehicle_rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vehicle_rot");
                (*out.vehicle_rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_predicted_vehicle");
        if (*present0) {
            out.client_predicted_vehicle.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
                (*out.client_predicted_vehicle) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    stream.writeVarInt<std::uint32_t>(value.input_data.size());
    for (const auto &e0 : value.input_data) {
        stream.writeVarInt<std::int32_t>(e0);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::InputMode, 407>(value.input_mode);
        if (!n) return stream.fail(n.error(), "input_mode");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::int32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(value.item_use_transaction.has_value());
    if (value.item_use_transaction.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225>::serialize(stream, (*value.item_use_transaction));
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    stream.write<bool>(value.item_stack_request.has_value());
    if (value.item_stack_request.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2225>::serialize(stream, (*value.item_stack_request));
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    stream.write<bool>(value.player_block_actions.has_value());
    if (value.player_block_actions.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.player_block_actions).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.player_block_actions)) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.vehicle_rot.has_value());
    if (value.vehicle_rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vehicle_rot));
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
    }
    stream.write<bool>(value.client_predicted_vehicle.has_value());
    if (value.client_predicted_vehicle.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.client_predicted_vehicle));
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "input_data");
        out.input_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.input_data.emplace_back();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "input_data", i0);
                out.input_data.back() = static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        const auto e = detail::to_value<::bedrock::protocol::InputMode, 407>(*v);
        if (!e) return stream.fail(e.error(), "input_mode");
        out.input_mode = *e;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_use_transaction");
        if (*present0) {
            out.item_use_transaction.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_use_transaction");
                (*out.item_use_transaction) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_request");
        if (*present0) {
            out.item_stack_request.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_request");
                (*out.item_stack_request) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_block_actions");
        if (*present0) {
            out.player_block_actions.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "player_block_actions");
                (*out.player_block_actions).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.player_block_actions).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                        (*out.player_block_actions).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vehicle_rot");
        if (*present0) {
            out.vehicle_rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vehicle_rot");
                (*out.vehicle_rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_predicted_vehicle");
        if (*present0) {
            out.client_predicted_vehicle.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
                (*out.client_predicted_vehicle) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerAuthInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.move);
        if (!r) return stream.fail(r.error(), "move");
    }
    stream.write<float>(value.y_head_rot);
    stream.writeVarInt<std::uint32_t>(value.input_data.size());
    for (const auto &e0 : value.input_data) {
        stream.writeVarInt<std::int32_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.input_mode);
    stream.writeVarInt<std::uint32_t>(value.play_mode);
    stream.writeVarInt<std::int32_t>(value.new_interaction_model);
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.interact_rotation);
        if (!r) return stream.fail(r.error(), "interact_rotation");
    }
    stream.writeVarInt<std::uint64_t>(value.client_tick);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos_delta);
        if (!r) return stream.fail(r.error(), "pos_delta");
    }
    stream.write<bool>(value.item_use_transaction.has_value());
    if (value.item_use_transaction.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259>::serialize(stream, (*value.item_use_transaction));
            if (!r) return stream.fail(r.error(), "item_use_transaction");
        }
    }
    stream.write<bool>(value.item_stack_request.has_value());
    if (value.item_stack_request.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2259>::serialize(stream, (*value.item_stack_request));
            if (!r) return stream.fail(r.error(), "item_stack_request");
        }
    }
    stream.write<bool>(value.player_block_actions.has_value());
    if (value.player_block_actions.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.player_block_actions).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.player_block_actions)) {
            {
                auto r = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "player_block_actions", i0);
            }
            ++i0;
        }
    }
    stream.write<bool>(value.vehicle_rot.has_value());
    if (value.vehicle_rot.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, (*value.vehicle_rot));
            if (!r) return stream.fail(r.error(), "vehicle_rot");
        }
    }
    stream.write<bool>(value.client_predicted_vehicle.has_value());
    if (value.client_predicted_vehicle.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.client_predicted_vehicle));
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.analog_move_vector);
        if (!r) return stream.fail(r.error(), "analog_move_vector");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.camera_orientation);
        if (!r) return stream.fail(r.error(), "camera_orientation");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.raw_move_vector);
        if (!r) return stream.fail(r.error(), "raw_move_vector");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerAuthInputPacket, Errc>
{
    ::bedrock::protocol::PlayerAuthInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "move");
        out.move = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "input_data");
        out.input_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.input_data.emplace_back();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "input_data", i0);
                out.input_data.back() = static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_mode");
        out.input_mode = static_cast<::bedrock::protocol::InputMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "play_mode");
        out.play_mode = static_cast<::bedrock::protocol::ClientPlayMode>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "new_interaction_model");
        out.new_interaction_model = static_cast<::bedrock::protocol::NewInteractionModel>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "interact_rotation");
        out.interact_rotation = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "client_tick");
        out.client_tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos_delta");
        out.pos_delta = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_use_transaction");
        if (*present0) {
            out.item_use_transaction.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_use_transaction");
                (*out.item_use_transaction) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "item_stack_request");
        if (*present0) {
            out.item_stack_request.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "item_stack_request");
                (*out.item_stack_request) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_block_actions");
        if (*present0) {
            out.player_block_actions.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "player_block_actions");
                (*out.player_block_actions).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.player_block_actions).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerBlockActionData, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "player_block_actions", i0);
                        (*out.player_block_actions).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vehicle_rot");
        if (*present0) {
            out.vehicle_rot.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vehicle_rot");
                (*out.vehicle_rot) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_predicted_vehicle");
        if (*present0) {
            out.client_predicted_vehicle.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "client_predicted_vehicle");
                (*out.client_predicted_vehicle) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "analog_move_vector");
        out.analog_move_vector = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "camera_orientation");
        out.camera_orientation = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "raw_move_vector");
        out.raw_move_vector = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerActionPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 407>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerActionPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 407>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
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
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerActionPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 428>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerActionPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 428>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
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
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 527>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 527>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 567>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 567>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 594>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 594>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 618>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 618>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 622>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 622>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 748>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::v527::PlayerActionPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::v527::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 748>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerActionPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayerActionType, 748>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerActionPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::PlayerActionType, 748>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerActionPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerActionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.action);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.result_pos);
        if (!r) return stream.fail(r.error(), "result_pos");
    }
    stream.writeVarInt<std::int32_t>(value.face);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerActionPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerActionPacket, Errc>
{
    ::bedrock::protocol::PlayerActionPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerActionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result_pos");
        out.result_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "face");
        out.face = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v560::UpdateClientInputLocksPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v560::UpdateClientInputLocksPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.input_lock_component_data);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.server_pos);
        if (!r) return stream.fail(r.error(), "server_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v560::UpdateClientInputLocksPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v560::UpdateClientInputLocksPacket, Errc>
{
    ::bedrock::protocol::v560::UpdateClientInputLocksPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_lock_component_data");
        out.input_lock_component_data = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_pos");
        out.server_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateClientInputLocksPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateClientInputLocksPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.input_lock_component_data);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateClientInputLocksPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateClientInputLocksPacket, Errc>
{
    ::bedrock::protocol::UpdateClientInputLocksPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "input_lock_component_data");
        out.input_lock_component_data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PassengerJumpPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PassengerJumpPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.jump_scale);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PassengerJumpPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PassengerJumpPacket, Errc>
{
    ::bedrock::protocol::v407::PassengerJumpPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "jump_scale");
        out.jump_scale = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerInputPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerInputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.mov);
        if (!r) return stream.fail(r.error(), "mov");
    }
    stream.write<bool>(value.is_jumping);
    stream.write<bool>(value.is_sneaking);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerInputPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerInputPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerInputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "mov");
        out.mov = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_jumping");
        out.is_jumping = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_sneaking");
        out.is_sneaking = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
