#include <bedrock/protocol/scoreboard.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerScoreboardId &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.actor_unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerScoreboardId, Errc>
{
    ::bedrock::protocol::PlayerScoreboardId out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_unique_id");
        out.actor_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RemoveScore, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveScore &value) -> std::expected<void, Errc>
{
    stream.write("remove");
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write<bool>(value.objective_name.has_value());
    if (value.objective_name.has_value()) {
        stream.write((*value.objective_name));
    }
    return {};
}

auto Serializer<::bedrock::protocol::RemoveScore, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveScore, Errc>
{
    ::bedrock::protocol::RemoveScore out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "action");
        if (*v != "remove") return stream.fail(Errc::unknown_value, "action");
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "objective_name");
        if (*present0) {
            out.objective_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "objective_name");
                (*out.objective_name) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChangePlayerScore, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangePlayerScore &value) -> std::expected<void, Errc>
{
    stream.write("changeplayer");
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write(value.objective_name);
    stream.write<std::int32_t>(value.score_value);
    {
        auto r = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::serialize(stream, value.player_id);
        if (!r) return stream.fail(r.error(), "player_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ChangePlayerScore, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangePlayerScore, Errc>
{
    ::bedrock::protocol::ChangePlayerScore out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "action");
        if (*v != "changeplayer") return stream.fail(Errc::unknown_value, "action");
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score_value");
        out.score_value = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChangeEntityScore, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeEntityScore &value) -> std::expected<void, Errc>
{
    stream.write("changeentity");
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write(value.objective_name);
    stream.write<std::int32_t>(value.score_value);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    return {};
}

auto Serializer<::bedrock::protocol::ChangeEntityScore, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeEntityScore, Errc>
{
    ::bedrock::protocol::ChangeEntityScore out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "action");
        if (*v != "changeentity") return stream.fail(Errc::unknown_value, "action");
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score_value");
        out.score_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeFakePlayerScore &value) -> std::expected<void, Errc>
{
    stream.write("changefakeplayer");
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write(value.objective_name);
    stream.write<std::int32_t>(value.score_value);
    stream.write(value.fake_player_name);
    return {};
}

auto Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeFakePlayerScore, Errc>
{
    ::bedrock::protocol::ChangeFakePlayerScore out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "action");
        if (*v != "changefakeplayer") return stream.fail(Errc::unknown_value, "action");
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score_value");
        out.score_value = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "fake_player_name");
        out.fake_player_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScoreboardIdentityPacketInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    {
        auto r = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::serialize(stream, value.player_id);
        if (!r) return stream.fail(r.error(), "player_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, Errc>
{
    ::bedrock::protocol::v407::ScoreboardIdentityPacketInfo out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ScoreboardIdentityPacketInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write<bool>(value.player_id.has_value());
    if (value.player_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.player_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScoreboardIdentityPacketInfo, Errc>
{
    ::bedrock::protocol::ScoreboardIdentityPacketInfo out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_id");
        if (*present0) {
            out.player_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "player_id");
                (*out.player_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScorePacketInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write(value.objective_name);
    stream.write<std::int32_t>(value.score_value);
    stream.write<std::uint8_t>(value.identity_type);
    if ((value.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::Player)) {
        {
            auto r = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::serialize(stream, value.player_id);
            if (!r) return stream.fail(r.error(), "player_id");
        }
    }
    if ((value.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::Entity)) {
        stream.writeVarInt<std::int64_t>(value.entity_id);
    }
    if ((value.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::FakePlayer)) {
        stream.write(value.fake_player_name);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScorePacketInfo, Errc>
{
    ::bedrock::protocol::v407::ScorePacketInfo out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score_value");
        out.score_value = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "identity_type");
        out.identity_type = static_cast<::bedrock::protocol::IdentityDefinition_nested::Type>(*v);
    }
    if ((out.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::Player)) {
        {
            auto v = Serializer<::bedrock::protocol::PlayerScoreboardId, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = std::move(*v);
        }
    }
    if ((out.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::Entity)) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "entity_id");
            out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if ((out.identity_type) == (::bedrock::protocol::IdentityDefinition_nested::Type::FakePlayer)) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "fake_player_name");
            out.fake_player_name = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.scoreboard_id);
    stream.write(value.objective_name);
    stream.write<std::int32_t>(value.score_value);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, Errc>
{
    ::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "scoreboard_id");
        out.scoreboard_id = static_cast<::bedrock::protocol::ScoreboardId>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score_value");
        out.score_value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetScorePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScorePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    if ((value.type) == (::bedrock::protocol::v407::ScorePacketType::Change)) {
        stream.writeVarInt<std::uint32_t>(value.score_info.size());
        for (std::size_t i0 = 0; const auto &e0 : value.score_info) {
            {
                auto r = Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "score_info", i0);
            }
            ++i0;
        }
    }
    if ((value.type) == (::bedrock::protocol::v407::ScorePacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_score_info.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_score_info) {
            {
                auto r = Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_score_info", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetScorePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScorePacket, Errc>
{
    ::bedrock::protocol::v407::SetScorePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::v407::ScorePacketType>(*v);
    }
    if ((out.type) == (::bedrock::protocol::v407::ScorePacketType::Change)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "score_info");
            out.score_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.score_info.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "score_info", i0);
                    out.score_info.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.type) == (::bedrock::protocol::v407::ScorePacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_score_info");
            out.removed_score_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_score_info.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_score_info", i0);
                    out.removed_score_info.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetScorePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetScorePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.score_info.size());
    for (std::size_t i0 = 0; const auto &e0 : value.score_info) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::RemoveScore, 2168>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "score_info", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::ChangePlayerScore, 2168>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "score_info", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ChangeEntityScore, 2168>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "score_info", i0);
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168>::serialize(stream, std::get<3>(e0));
                if (!r) return stream.fail(r.error(), "score_info", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetScorePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetScorePacket, Errc>
{
    ::bedrock::protocol::SetScorePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "score_info");
        out.score_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.score_info.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "score_info", i0);
                switch (*tag1) {
                case 0:
                    out.score_info.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::RemoveScore, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "score_info", i0);
                        std::get<0>(out.score_info.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.score_info.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::ChangePlayerScore, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "score_info", i0);
                        std::get<1>(out.score_info.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.score_info.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ChangeEntityScore, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "score_info", i0);
                        std::get<2>(out.score_info.back()) = std::move(*v);
                    }
                    break;
                case 3:
                    out.score_info.back().emplace<3>();
                    {
                        auto v = Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "score_info", i0);
                        std::get<3>(out.score_info.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "score_info", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetScoreboardIdentityPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScoreboardIdentityPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    if ((value.type) == (::bedrock::protocol::ScoreboardIdentityPacketType::Update)) {
        stream.writeVarInt<std::uint32_t>(value.identity_info.size());
        for (std::size_t i0 = 0; const auto &e0 : value.identity_info) {
            {
                auto r = Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "identity_info", i0);
            }
            ++i0;
        }
    }
    if ((value.type) == (::bedrock::protocol::ScoreboardIdentityPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_identity_info.size());
        for (const auto &e0 : value.removed_identity_info) {
            stream.writeVarInt<std::int64_t>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetScoreboardIdentityPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScoreboardIdentityPacket, Errc>
{
    ::bedrock::protocol::v407::SetScoreboardIdentityPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ScoreboardIdentityPacketType>(*v);
    }
    if ((out.type) == (::bedrock::protocol::ScoreboardIdentityPacketType::Update)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "identity_info");
            out.identity_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.identity_info.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "identity_info", i0);
                    out.identity_info.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.type) == (::bedrock::protocol::ScoreboardIdentityPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_identity_info");
            out.removed_identity_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_identity_info.emplace_back();
                {
                    auto v = stream.readVarInt<std::int64_t>();
                    if (!v) return stream.fail(v.error(), "removed_identity_info", i0);
                    out.removed_identity_info.back() = static_cast<::bedrock::protocol::ScoreboardId>(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetScoreboardIdentityPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetScoreboardIdentityPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.writeVarInt<std::uint32_t>(value.identity_info.size());
    for (std::size_t i0 = 0; const auto &e0 : value.identity_info) {
        {
            auto r = Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "identity_info", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetScoreboardIdentityPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetScoreboardIdentityPacket, Errc>
{
    ::bedrock::protocol::SetScoreboardIdentityPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ScoreboardIdentityPacketType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "identity_info");
        out.identity_info.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.identity_info.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "identity_info", i0);
                out.identity_info.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::RemoveObjectivePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveObjectivePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.objective_name);
    return {};
}

auto Serializer<::bedrock::protocol::RemoveObjectivePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveObjectivePacket, Errc>
{
    ::bedrock::protocol::RemoveObjectivePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetDisplayObjectivePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDisplayObjectivePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.display_slot_name);
    stream.write(value.objective_name);
    stream.write(value.objective_display_name);
    stream.write(value.criteria_name);
    stream.writeVarInt<std::int32_t>(value.sort_order);
    return {};
}

auto Serializer<::bedrock::protocol::SetDisplayObjectivePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDisplayObjectivePacket, Errc>
{
    ::bedrock::protocol::SetDisplayObjectivePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_slot_name");
        out.display_slot_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_display_name");
        out.objective_display_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "criteria_name");
        out.criteria_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "sort_order");
        out.sort_order = static_cast<::bedrock::protocol::ObjectiveSortOrder>(*v);
        if (static_cast<std::int32_t>(out.sort_order) != *v) return stream.fail(Errc::out_of_range, "sort_order");
    }
    return out;
}

}  // namespace bedrock::protocol
