#include <bedrock/protocol/network.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::LoginPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LoginPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t, std::endian::big>(value.client_network_version);
    stream.write(value.connection_request);
    return {};
}

auto Serializer<::bedrock::protocol::LoginPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LoginPacket, Errc>
{
    ::bedrock::protocol::LoginPacket out;
    {
        auto v = stream.read<std::int32_t, std::endian::big>();
        if (!v) return stream.fail(v.error(), "client_network_version");
        out.client_network_version = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "connection_request");
        out.connection_request = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayStatusPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayStatusPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::PlayStatus, 407>(value.status);
        if (!n) return stream.fail(n.error(), "status");
        stream.write<std::int32_t, std::endian::big>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayStatusPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayStatusPacket, Errc>
{
    ::bedrock::protocol::PlayStatusPacket out;
    {
        auto v = stream.read<std::int32_t, std::endian::big>();
        if (!v) return stream.fail(v.error(), "status");
        const auto e = detail::to_value<::bedrock::protocol::PlayStatus, 407>(*v);
        if (!e) return stream.fail(e.error(), "status");
        out.status = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayStatusPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayStatusPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t, std::endian::big>(value.status);
    return {};
}

auto Serializer<::bedrock::protocol::PlayStatusPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayStatusPacket, Errc>
{
    ::bedrock::protocol::PlayStatusPacket out;
    {
        auto v = stream.read<std::int32_t, std::endian::big>();
        if (!v) return stream.fail(v.error(), "status");
        out.status = static_cast<::bedrock::protocol::PlayStatus>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerToClientHandshakePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerToClientHandshakePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.token);
    return {};
}

auto Serializer<::bedrock::protocol::ServerToClientHandshakePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerToClientHandshakePacket, Errc>
{
    ::bedrock::protocol::ServerToClientHandshakePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "token");
        out.token = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DisconnectPacketMessages &value) -> std::expected<void, Errc>
{
    stream.write(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DisconnectPacketMessages, Errc>
{
    ::bedrock::protocol::v407::DisconnectPacketMessages out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacketMessages &value) -> std::expected<void, Errc>
{
    stream.write(value.message);
    stream.write(value.filtered_message);
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacketMessages, Errc>
{
    ::bedrock::protocol::DisconnectPacketMessages out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_message");
        out.filtered_message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::DisconnectPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DisconnectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::DisconnectPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DisconnectPacket, Errc>
{
    ::bedrock::protocol::v407::DisconnectPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 407>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>
{
    ::bedrock::protocol::v622::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 407>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 630>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>
{
    ::bedrock::protocol::v622::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 630>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 649>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>
{
    ::bedrock::protocol::v622::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 649>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 671>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v622::DisconnectPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::DisconnectPacket, Errc>
{
    ::bedrock::protocol::v622::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 671>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 712>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 712>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 729>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 729>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 800>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 800>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 818>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 818>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 827>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 827>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 859>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 859>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 898>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 898>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 975>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 975>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 1001>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 1001>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 2168>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 2168>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 2193>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 2193>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::DisconnectFailReason, 2225>(value.reason);
        if (!n) return stream.fail(n.error(), "reason");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        const auto e = detail::to_value<::bedrock::protocol::DisconnectFailReason, 2225>(*v);
        if (!e) return stream.fail(e.error(), "reason");
        out.reason = *e;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.reason);
    stream.writeVarInt<std::uint32_t>(value.messages.index());
    switch (value.messages.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::serialize(stream, std::get<0>(value.messages));
            if (!r) return stream.fail(r.error(), "messages");
        }
        break;
    case 1:
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DisconnectPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacket, Errc>
{
    ::bedrock::protocol::DisconnectPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reason");
        out.reason = static_cast<::bedrock::protocol::DisconnectFailReason>(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "messages");
        switch (*tag0) {
        case 0:
            out.messages.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DisconnectPacketMessages, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages");
                std::get<0>(out.messages) = std::move(*v);
            }
            break;
        case 1:
            out.messages.emplace<1>();
            break;
        default:
            return stream.fail(Errc::unknown_value, "messages");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 407>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 407>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 419>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 419>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 422>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 422>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 428>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 428>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 440>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 440>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 448>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 448>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 465>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 465>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 471>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 471>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 486>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 486>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 503>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 503>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 527>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 527>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 534>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 534>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 544>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 544>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 554>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 554>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 560>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 560>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 567>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 567>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 575>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 575>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 582>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 582>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 594>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 594>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 618>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 618>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 630>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 630>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 649>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 649>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 662>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 662>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 671>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 671>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 685>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 685>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 686>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 686>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 686>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 686>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 712>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 712>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 729>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 729>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 748>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 748>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 766>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 766>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 776>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 776>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 786>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 786>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 800>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 800>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 818>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 818>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 844>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 844>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 859>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 859>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 898>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 898>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 924>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 924>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 944>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 944>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 975>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 975>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 1001>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 1001>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 2193>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 2193>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 2225>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 2225>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PacketViolationWarningPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.violation_type);
    stream.writeVarInt<std::int32_t>(value.violation_severity);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftPacketIds, 2259>(value.violating_packet_id);
        if (!n) return stream.fail(n.error(), "violating_packet_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write(value.violation_context);
    return {};
}

auto Serializer<::bedrock::protocol::PacketViolationWarningPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PacketViolationWarningPacket, Errc>
{
    ::bedrock::protocol::PacketViolationWarningPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_type");
        out.violation_type = static_cast<::bedrock::protocol::PacketViolationType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violation_severity");
        out.violation_severity = static_cast<::bedrock::protocol::PacketViolationSeverity>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "violating_packet_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftPacketIds, 2259>(*v);
        if (!e) return stream.fail(e.error(), "violating_packet_id");
        out.violating_packet_id = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "violation_context");
        out.violation_context = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestNetworkSettingsPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestNetworkSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t, std::endian::big>(value.client_network_version);
    return {};
}

auto Serializer<::bedrock::protocol::RequestNetworkSettingsPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestNetworkSettingsPacket, Errc>
{
    ::bedrock::protocol::RequestNetworkSettingsPacket out;
    {
        auto v = stream.read<std::int32_t, std::endian::big>();
        if (!v) return stream.fail(v.error(), "client_network_version");
        out.client_network_version = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientToServerHandshakePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientToServerHandshakePacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ClientToServerHandshakePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientToServerHandshakePacket, Errc>
{
    ::bedrock::protocol::ClientToServerHandshakePacket out;
    return out;
}

auto Serializer<::bedrock::protocol::NetworkStackLatencyPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkStackLatencyPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.create_time);
    stream.write<bool>(value.from_server);
    return {};
}

auto Serializer<::bedrock::protocol::NetworkStackLatencyPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkStackLatencyPacket, Errc>
{
    ::bedrock::protocol::NetworkStackLatencyPacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "create_time");
        out.create_time = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "from_server");
        out.from_server = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientCacheStatusPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheStatusPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.enabled);
    return {};
}

auto Serializer<::bedrock::protocol::ClientCacheStatusPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheStatusPacket, Errc>
{
    ::bedrock::protocol::ClientCacheStatusPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerStatsPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerStatsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.server_time);
    stream.write<float>(value.network_time);
    return {};
}

auto Serializer<::bedrock::protocol::ServerStatsPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerStatsPacket, Errc>
{
    ::bedrock::protocol::ServerStatsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "server_time");
        out.server_time = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "network_time");
        out.network_time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::WebSocketPacketData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::WebSocketPacketData &value) -> std::expected<void, Errc>
{
    stream.write(value.ip);
    return {};
}

auto Serializer<::bedrock::protocol::WebSocketPacketData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WebSocketPacketData, Errc>
{
    ::bedrock::protocol::WebSocketPacketData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "ip");
        out.ip = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AutomationClientConnectPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AutomationClientConnectPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::WebSocketPacketData, 407>::serialize(stream, value.web_socket_data);
        if (!r) return stream.fail(r.error(), "web_socket_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::AutomationClientConnectPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AutomationClientConnectPacket, Errc>
{
    ::bedrock::protocol::AutomationClientConnectPacket out;
    {
        auto v = Serializer<::bedrock::protocol::WebSocketPacketData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "web_socket_data");
        out.web_socket_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MissingBlobData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MissingBlobData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.blob_id);
    stream.write(value.blob_data);
    return {};
}

auto Serializer<::bedrock::protocol::MissingBlobData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MissingBlobData, Errc>
{
    ::bedrock::protocol::MissingBlobData out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "blob_id");
        out.blob_id = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "blob_data");
        out.blob_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientCacheMissResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheMissResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.blobs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.blobs) {
        {
            auto r = Serializer<::bedrock::protocol::MissingBlobData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "blobs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientCacheMissResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheMissResponsePacket, Errc>
{
    ::bedrock::protocol::ClientCacheMissResponsePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "blobs");
        out.blobs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.blobs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MissingBlobData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "blobs", i0);
                out.blobs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NetworkSettingsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.compression_threshold);
    return {};
}

auto Serializer<::bedrock::protocol::v407::NetworkSettingsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkSettingsPacket, Errc>
{
    ::bedrock::protocol::v407::NetworkSettingsPacket out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_threshold");
        out.compression_threshold = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::NetworkSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.compression_threshold);
    {
        const auto n = detail::to_number<::bedrock::protocol::PacketCompressionAlgorithm, 554>(value.compression_algorithm);
        if (!n) return stream.fail(n.error(), "compression_algorithm");
        stream.write<std::uint16_t>(*n);
    }
    stream.write<bool>(value.client_throttle_enabled);
    stream.write<std::uint8_t>(value.client_throttle_threshold);
    stream.write<float>(value.client_throttle_scalar);
    return {};
}

auto Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::NetworkSettingsPacket, Errc>
{
    ::bedrock::protocol::v554::NetworkSettingsPacket out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_threshold");
        out.compression_threshold = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_algorithm");
        const auto e = detail::to_value<::bedrock::protocol::PacketCompressionAlgorithm, 554>(*v);
        if (!e) return stream.fail(e.error(), "compression_algorithm");
        out.compression_algorithm = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "client_throttle_enabled");
        out.client_throttle_enabled = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_throttle_threshold");
        out.client_throttle_threshold = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "client_throttle_scalar");
        out.client_throttle_scalar = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::NetworkSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.compression_threshold);
    stream.write<std::uint16_t>(value.compression_algorithm);
    stream.write<bool>(value.client_throttle_enabled);
    stream.write<std::uint8_t>(value.client_throttle_threshold);
    stream.write<float>(value.client_throttle_scalar);
    return {};
}

auto Serializer<::bedrock::protocol::v554::NetworkSettingsPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::NetworkSettingsPacket, Errc>
{
    ::bedrock::protocol::v554::NetworkSettingsPacket out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_threshold");
        out.compression_threshold = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_algorithm");
        out.compression_algorithm = static_cast<::bedrock::protocol::PacketCompressionAlgorithm>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "client_throttle_enabled");
        out.client_throttle_enabled = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_throttle_threshold");
        out.client_throttle_threshold = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "client_throttle_scalar");
        out.client_throttle_scalar = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::NetworkSettingsPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.compression_threshold);
    stream.write<std::uint16_t>(value.compression_algorithm);
    stream.write<bool>(value.client_throttle_enabled);
    stream.write<std::uint8_t>(value.client_throttle_threshold);
    stream.write<float>(value.client_throttle_scalar);
    stream.write<std::uint8_t>(value.sctp_recovery_profile);
    return {};
}

auto Serializer<::bedrock::protocol::NetworkSettingsPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkSettingsPacket, Errc>
{
    ::bedrock::protocol::NetworkSettingsPacket out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_threshold");
        out.compression_threshold = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "compression_algorithm");
        out.compression_algorithm = static_cast<::bedrock::protocol::PacketCompressionAlgorithm>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "client_throttle_enabled");
        out.client_throttle_enabled = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "client_throttle_threshold");
        out.client_throttle_threshold = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "client_throttle_scalar");
        out.client_throttle_scalar = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "sctp_recovery_profile");
        out.sctp_recovery_profile = static_cast<::bedrock::protocol::SctpRecoveryProfile>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubClientLoginPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubClientLoginPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.connection_request);
    return {};
}

auto Serializer<::bedrock::protocol::SubClientLoginPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubClientLoginPacket, Errc>
{
    ::bedrock::protocol::SubClientLoginPacket out;
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "connection_request");
        out.connection_request = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ClientCacheBlobStatusPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.missing_count);
    stream.writeVarInt<std::uint32_t>(value.found_count);
    for (const auto &e0 : value.missing_ids) {
        stream.write<std::uint64_t>(e0);
    }
    for (const auto &e0 : value.found_ids) {
        stream.write<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, Errc>
{
    ::bedrock::protocol::v407::ClientCacheBlobStatusPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "missing_count");
        out.missing_count = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "found_count");
        out.found_count = *v;
    }
    {
        auto count0 = detail::countValue(out.missing_count);
        if (!count0) return stream.fail(count0.error(), "missing_ids");
        out.missing_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.missing_ids.emplace_back();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "missing_ids", i0);
                out.missing_ids.back() = *v;
            }
        }
    }
    {
        auto count0 = detail::countValue(out.found_count);
        if (!count0) return stream.fail(count0.error(), "found_ids");
        out.found_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.found_ids.emplace_back();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "found_ids", i0);
                out.found_ids.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientCacheBlobStatusPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheBlobStatusPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.missing_ids.size());
    for (const auto &e0 : value.missing_ids) {
        stream.write<std::uint64_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.found_ids.size());
    for (const auto &e0 : value.found_ids) {
        stream.write<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientCacheBlobStatusPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheBlobStatusPacket, Errc>
{
    ::bedrock::protocol::ClientCacheBlobStatusPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "missing_ids");
        out.missing_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.missing_ids.emplace_back();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "missing_ids", i0);
                out.missing_ids.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "found_ids");
        out.found_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.found_ids.emplace_back();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "found_ids", i0);
                out.found_ids.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkPermissions &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.server_auth_sound_enabled);
    return {};
}

auto Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkPermissions, Errc>
{
    ::bedrock::protocol::NetworkPermissions out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_auth_sound_enabled");
        out.server_auth_sound_enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkBlockPosition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.x);
    stream.writeVarInt<std::uint32_t>(value.y);
    stream.writeVarInt<std::int32_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkBlockPosition, Errc>
{
    ::bedrock::protocol::v407::NetworkBlockPosition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.y) != *v) return stream.fail(Errc::out_of_range, "y");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::TickSyncPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TickSyncPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.client_request_timestamp);
    stream.write<std::int64_t>(value.server_reception_response_timestamp);
    return {};
}

auto Serializer<::bedrock::protocol::v407::TickSyncPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TickSyncPacket, Errc>
{
    ::bedrock::protocol::v407::TickSyncPacket out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "client_request_timestamp");
        out.client_request_timestamp = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "server_reception_response_timestamp");
        out.server_reception_response_timestamp = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
