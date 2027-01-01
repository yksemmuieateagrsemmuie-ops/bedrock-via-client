#include <bedrock/protocol/text.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::TextPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::TextPacketType, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.localize);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((value.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((value.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        stream.write(value.author);
    }
    stream.write(value.message);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((value.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((value.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        stream.writeVarInt<std::uint32_t>(value.params.size());
        for (const auto &e0 : value.params) {
            stream.write(e0);
        }
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::TextPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextPacket, Errc>
{
    ::bedrock::protocol::v407::TextPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::TextPacketType, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((out.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((out.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "author");
            out.author = std::move(*v);
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((out.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((out.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "params");
            out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.params.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "params", i0);
                    out.params.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::TextPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write<bool>(value.localize);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((value.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((value.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        stream.write(value.author);
    }
    stream.write(value.message);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((value.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((value.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        stream.writeVarInt<std::uint32_t>(value.params.size());
        for (const auto &e0 : value.params) {
            stream.write(e0);
        }
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::TextPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextPacket, Errc>
{
    ::bedrock::protocol::v407::TextPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((out.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((out.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "author");
            out.author = std::move(*v);
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((out.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((out.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "params");
            out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.params.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "params", i0);
                    out.params.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::TextPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::TextPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write<bool>(value.localize);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((value.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((value.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        stream.write(value.author);
    }
    stream.write(value.message);
    if ((((value.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((value.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((value.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        stream.writeVarInt<std::uint32_t>(value.params.size());
        for (const auto &e0 : value.params) {
            stream.write(e0);
        }
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write(value.filtered_message);
    return {};
}

auto Serializer<::bedrock::protocol::v685::TextPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::TextPacket, Errc>
{
    ::bedrock::protocol::v685::TextPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Chat)) || ((out.type) == (::bedrock::protocol::TextPacketType::Whisper))) || ((out.type) == (::bedrock::protocol::TextPacketType::Announcement))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "author");
            out.author = std::move(*v);
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    if ((((out.type) == (::bedrock::protocol::TextPacketType::Translate)) || ((out.type) == (::bedrock::protocol::TextPacketType::Popup))) || ((out.type) == (::bedrock::protocol::TextPacketType::JukeboxPopup))) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "params");
            out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.params.emplace_back();
                {
                    auto v = stream.read<std::string>();
                    if (!v) return stream.fail(v.error(), "params", i0);
                    out.params.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_message");
        out.filtered_message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>
{
    stream.write("translate");
    stream.write("popup");
    stream.write("jukeboxpopup");
    stream.write<std::uint8_t>(value.type);
    stream.write(value.message);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, Errc>
{
    ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_translate");
        if (*v != "translate") return stream.fail(Errc::unknown_value, "_translate");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_popup");
        if (*v != "popup") return stream.fail(Errc::unknown_value, "_popup");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_jukebox_popup");
        if (*v != "jukeboxpopup") return stream.fail(Errc::unknown_value, "_jukebox_popup");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "params");
        out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.params.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "params", i0);
                out.params.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write(value.message);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, Errc>
{
    ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "params");
        out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.params.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "params", i0);
                out.params.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::TextPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.localize);
    stream.writeVarInt<std::uint32_t>(value.body.index());
    switch (value.body.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898>::serialize(stream, std::get<0>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898>::serialize(stream, std::get<1>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898>::serialize(stream, std::get<2>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write<bool>(value.filtered_message.has_value());
    if (value.filtered_message.has_value()) {
        stream.write((*value.filtered_message));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::TextPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket, Errc>
{
    ::bedrock::protocol::v898::TextPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "body");
        switch (*tag0) {
        case 0:
            out.body.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<0>(out.body) = std::move(*v);
            }
            break;
        case 1:
            out.body.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<1>(out.body) = std::move(*v);
            }
            break;
        case 2:
            out.body.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<2>(out.body) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "body");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "filtered_message");
        if (*present0) {
            out.filtered_message.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "filtered_message");
                (*out.filtered_message) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::TextPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.localize);
    stream.writeVarInt<std::uint32_t>(value.body.index());
    switch (value.body.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::serialize(stream, std::get<0>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::serialize(stream, std::get<1>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924>::serialize(stream, std::get<2>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write<bool>(value.filtered_message.has_value());
    if (value.filtered_message.has_value()) {
        stream.write((*value.filtered_message));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::TextPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket, Errc>
{
    ::bedrock::protocol::v898::TextPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "body");
        switch (*tag0) {
        case 0:
            out.body.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<0>(out.body) = std::move(*v);
            }
            break;
        case 1:
            out.body.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<1>(out.body) = std::move(*v);
            }
            break;
        case 2:
            out.body.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<2>(out.body) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "body");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "filtered_message");
        if (*present0) {
            out.filtered_message.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "filtered_message");
                (*out.filtered_message) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageOnly &value) -> std::expected<void, Errc>
{
    stream.write("raw");
    stream.write("tip");
    stream.write("systemmessage");
    stream.write("textobjectwhisper");
    stream.write("textobjectannouncement");
    stream.write("textobject");
    stream.write<std::uint8_t>(value.type);
    stream.write(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageOnly, Errc>
{
    ::bedrock::protocol::TextPacket_nested::MessageOnly out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_raw");
        if (*v != "raw") return stream.fail(Errc::unknown_value, "_raw");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_tip");
        if (*v != "tip") return stream.fail(Errc::unknown_value, "_tip");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_system_message");
        if (*v != "systemmessage") return stream.fail(Errc::unknown_value, "_system_message");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_text_object_whisper");
        if (*v != "textobjectwhisper") return stream.fail(Errc::unknown_value, "_text_object_whisper");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_text_object_announcement");
        if (*v != "textobjectannouncement") return stream.fail(Errc::unknown_value, "_text_object_announcement");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_text_object");
        if (*v != "textobject") return stream.fail(Errc::unknown_value, "_text_object");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageOnly &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageOnly, Errc>
{
    ::bedrock::protocol::TextPacket_nested::MessageOnly out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::AuthorAndMessage &value) -> std::expected<void, Errc>
{
    stream.write("chat");
    stream.write("whisper");
    stream.write("announcement");
    stream.write<std::uint8_t>(value.type);
    stream.write(value.author);
    stream.write(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, Errc>
{
    ::bedrock::protocol::TextPacket_nested::AuthorAndMessage out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_chat");
        if (*v != "chat") return stream.fail(Errc::unknown_value, "_chat");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_whisper");
        if (*v != "whisper") return stream.fail(Errc::unknown_value, "_whisper");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "_announcement");
        if (*v != "announcement") return stream.fail(Errc::unknown_value, "_announcement");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "author");
        out.author = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::AuthorAndMessage &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write(value.author);
    stream.write(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, Errc>
{
    ::bedrock::protocol::TextPacket_nested::AuthorAndMessage out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "author");
        out.author = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.write(value.message);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    stream.write<bool>(value.queue);
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageAndParams, Errc>
{
    ::bedrock::protocol::TextPacket_nested::MessageAndParams out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::TextPacketType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "params");
        out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.params.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "params", i0);
                out.params.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "queue");
        out.queue = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.localize);
    stream.writeVarInt<std::uint32_t>(value.body.index());
    switch (value.body.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::serialize(stream, std::get<0>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::serialize(stream, std::get<1>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259>::serialize(stream, std::get<2>(value.body));
            if (!r) return stream.fail(r.error(), "body");
        }
        break;
    }
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write<bool>(value.filtered_message.has_value());
    if (value.filtered_message.has_value()) {
        stream.write((*value.filtered_message));
    }
    return {};
}

auto Serializer<::bedrock::protocol::TextPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket, Errc>
{
    ::bedrock::protocol::TextPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "localize");
        out.localize = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "body");
        switch (*tag0) {
        case 0:
            out.body.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<0>(out.body) = std::move(*v);
            }
            break;
        case 1:
            out.body.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<1>(out.body) = std::move(*v);
            }
            break;
        case 2:
            out.body.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "body");
                std::get<2>(out.body) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "body");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_id");
        out.platform_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "filtered_message");
        if (*present0) {
            out.filtered_message.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "filtered_message");
                (*out.filtered_message) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket_nested::SignedChat &value) -> std::expected<void, Errc>
{
    stream.write(value.key_id);
    stream.write(value.sender_id);
    stream.write(value.message_id);
    stream.write(value.scan_text);
    stream.write(value.redacted_text);
    stream.write(value.author_name);
    stream.write(value.signature);
    return {};
}

auto Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket_nested::SignedChat, Errc>
{
    ::bedrock::protocol::ChatPacket_nested::SignedChat out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "key_id");
        out.key_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "sender_id");
        out.sender_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_id");
        out.message_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scan_text");
        out.scan_text = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "redacted_text");
        out.redacted_text = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "author_name");
        out.author_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "signature");
        out.signature = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket_nested::ChatFormatting &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.name_prefix.has_value());
    if (value.name_prefix.has_value()) {
        stream.write((*value.name_prefix));
    }
    stream.write<bool>(value.name_postfix.has_value());
    if (value.name_postfix.has_value()) {
        stream.write((*value.name_postfix));
    }
    stream.write<bool>(value.message_prefix.has_value());
    if (value.message_prefix.has_value()) {
        stream.write((*value.message_prefix));
    }
    stream.write<bool>(value.message_postfix.has_value());
    if (value.message_postfix.has_value()) {
        stream.write((*value.message_postfix));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket_nested::ChatFormatting, Errc>
{
    ::bedrock::protocol::ChatPacket_nested::ChatFormatting out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "name_prefix");
        if (*present0) {
            out.name_prefix.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "name_prefix");
                (*out.name_prefix) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "name_postfix");
        if (*present0) {
            out.name_postfix.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "name_postfix");
                (*out.name_postfix) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "message_prefix");
        if (*present0) {
            out.message_prefix.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "message_prefix");
                (*out.message_prefix) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "message_postfix");
        if (*present0) {
            out.message_postfix.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "message_postfix");
                (*out.message_postfix) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChatPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259>::serialize(stream, value.signed_chat);
        if (!r) return stream.fail(r.error(), "signed_chat");
    }
    stream.write<bool>(value.room_id.has_value());
    if (value.room_id.has_value()) {
        stream.write((*value.room_id));
    }
    stream.write<bool>(value.formatting.has_value());
    if (value.formatting.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259>::serialize(stream, (*value.formatting));
            if (!r) return stream.fail(r.error(), "formatting");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ChatPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket, Errc>
{
    ::bedrock::protocol::ChatPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "signed_chat");
        out.signed_chat = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "room_id");
        if (*present0) {
            out.room_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "room_id");
                (*out.room_id) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "formatting");
        if (*present0) {
            out.formatting.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "formatting");
                (*out.formatting) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ToastRequestPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ToastRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.title);
    stream.write(value.content);
    return {};
}

auto Serializer<::bedrock::protocol::ToastRequestPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ToastRequestPacket, Errc>
{
    ::bedrock::protocol::ToastRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title");
        out.title = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content");
        out.content = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetTitlePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetTitlePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write(value.title_text);
    stream.writeVarInt<std::int32_t>(value.fade_in_time);
    stream.writeVarInt<std::int32_t>(value.stay_time);
    stream.writeVarInt<std::int32_t>(value.fade_out_time);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetTitlePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetTitlePacket, Errc>
{
    ::bedrock::protocol::v407::SetTitlePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::SetTitlePacket_nested::TitleType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title_text");
        out.title_text = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_in_time");
        out.fade_in_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stay_time");
        out.stay_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_out_time");
        out.fade_out_time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::SetTitlePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::SetTitlePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write(value.title_text);
    stream.writeVarInt<std::int32_t>(value.fade_in_time);
    stream.writeVarInt<std::int32_t>(value.stay_time);
    stream.writeVarInt<std::int32_t>(value.fade_out_time);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    return {};
}

auto Serializer<::bedrock::protocol::v448::SetTitlePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::SetTitlePacket, Errc>
{
    ::bedrock::protocol::v448::SetTitlePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::SetTitlePacket_nested::TitleType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title_text");
        out.title_text = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_in_time");
        out.fade_in_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stay_time");
        out.stay_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_out_time");
        out.fade_out_time = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetTitlePacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetTitlePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write(value.title_text);
    stream.writeVarInt<std::int32_t>(value.fade_in_time);
    stream.writeVarInt<std::int32_t>(value.stay_time);
    stream.writeVarInt<std::int32_t>(value.fade_out_time);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write(value.filtered_title_text);
    return {};
}

auto Serializer<::bedrock::protocol::SetTitlePacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetTitlePacket, Errc>
{
    ::bedrock::protocol::SetTitlePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::SetTitlePacket_nested::TitleType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "title_text");
        out.title_text = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_in_time");
        out.fade_in_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stay_time");
        out.stay_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fade_out_time");
        out.fade_out_time = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_title_text");
        out.filtered_title_text = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::RedactableString, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::RedactableString &value) -> std::expected<void, Errc>
{
    stream.write(value.unredacted_string);
    stream.write(value.redacted_string);
    return {};
}

auto Serializer<::bedrock::protocol::v766::RedactableString, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::RedactableString, Errc>
{
    ::bedrock::protocol::v766::RedactableString out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "unredacted_string");
        out.unredacted_string = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "redacted_string");
        out.redacted_string = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RedactableString, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RedactableString &value) -> std::expected<void, Errc>
{
    stream.write(value.unredacted_string);
    stream.write<bool>(value.redacted_string.has_value());
    if (value.redacted_string.has_value()) {
        stream.write((*value.redacted_string));
    }
    return {};
}

auto Serializer<::bedrock::protocol::RedactableString, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RedactableString, Errc>
{
    ::bedrock::protocol::RedactableString out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "unredacted_string");
        out.unredacted_string = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "redacted_string");
        if (*present0) {
            out.redacted_string.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "redacted_string");
                (*out.redacted_string) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::FilterTextPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::FilterTextPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    stream.write<bool>(value.from_server);
    return {};
}

auto Serializer<::bedrock::protocol::v422::FilterTextPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::FilterTextPacket, Errc>
{
    ::bedrock::protocol::v422::FilterTextPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "from_server");
        out.from_server = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
