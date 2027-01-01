#include <bedrock/protocol/command.h>

#include <bedrock/protocol/command.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::CommandPermissionLevel, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::CommandPermissionLevel value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CommandPermissionLevel, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CommandPermissionLevel, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandPermissionLevel, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CommandPermissionLevel, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::SettingsCommandPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SettingsCommandPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command_string);
    stream.write<bool>(value.suppress_output);
    return {};
}

auto Serializer<::bedrock::protocol::SettingsCommandPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SettingsCommandPacket, Errc>
{
    ::bedrock::protocol::SettingsCommandPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command_string");
        out.command_string = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "suppress_output");
        out.suppress_output = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.description);
    stream.write<std::uint8_t>(value.flags);
    stream.write<std::uint8_t>(value.permission);
    stream.write<std::int32_t>(value.alias_enum);
    stream.writeVarInt<std::uint32_t>(value.overloads.size());
    for (std::size_t i0 = 0; const auto &e0 : value.overloads) {
        {
            auto r = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "overloads", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, Errc>
{
    ::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "description");
        out.description = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "permission");
        out.permission = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "alias_enum");
        out.alias_enum = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "overloads");
        out.overloads.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.overloads.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overloads", i0);
                out.overloads.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AvailableCommandsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AvailableCommandsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.enum_values.size());
    for (const auto &e0 : value.enum_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.postfixes.size());
    for (const auto &e0 : value.postfixes) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::serialize(stream, e0, static_cast<std::int64_t>(value.enum_values.size()));
            if (!r) return stream.fail(r.error(), "enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.commands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.commands) {
        {
            auto r = Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "commands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.soft_enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.soft_enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "soft_enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.constraints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.constraints) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "constraints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AvailableCommandsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AvailableCommandsPacket, Errc>
{
    ::bedrock::protocol::v407::AvailableCommandsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enum_values");
        out.enum_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enum_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "enum_values", i0);
                out.enum_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "postfixes");
        out.postfixes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.postfixes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "postfixes", i0);
                out.postfixes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enums");
        out.enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::deserialize(stream, static_cast<std::int64_t>(out.enum_values.size()));
                if (!v) return stream.fail(v.error(), "enums", i0);
                out.enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "commands");
        out.commands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.commands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "commands", i0);
                out.commands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "soft_enums");
        out.soft_enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.soft_enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "soft_enums", i0);
                out.soft_enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "constraints");
        out.constraints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.constraints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "constraints", i0);
                out.constraints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (std::size_t i0 = 0; const auto &e0 : value.params) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "params", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, Errc>
{
    ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "params");
        out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.params.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "params", i0);
                out.params.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.description);
    stream.write<std::uint16_t>(value.flags);
    stream.write<std::uint8_t>(value.permission);
    stream.write<std::int32_t>(value.alias_enum);
    stream.writeVarInt<std::uint32_t>(value.overloads.size());
    for (std::size_t i0 = 0; const auto &e0 : value.overloads) {
        {
            auto r = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "overloads", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, Errc>
{
    ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "description");
        out.description = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "permission");
        out.permission = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "alias_enum");
        out.alias_enum = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "overloads");
        out.overloads.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.overloads.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overloads", i0);
                out.overloads.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.enum_values.size());
    for (const auto &e0 : value.enum_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.postfixes.size());
    for (const auto &e0 : value.postfixes) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::serialize(stream, e0, static_cast<std::int64_t>(value.enum_values.size()));
            if (!r) return stream.fail(r.error(), "enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.commands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.commands) {
        {
            auto r = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "commands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.soft_enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.soft_enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "soft_enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.constraints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.constraints) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "constraints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::AvailableCommandsPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket, Errc>
{
    ::bedrock::protocol::v448::AvailableCommandsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enum_values");
        out.enum_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enum_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "enum_values", i0);
                out.enum_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "postfixes");
        out.postfixes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.postfixes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "postfixes", i0);
                out.postfixes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enums");
        out.enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::deserialize(stream, static_cast<std::int64_t>(out.enum_values.size()));
                if (!v) return stream.fail(v.error(), "enums", i0);
                out.enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "commands");
        out.commands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.commands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "commands", i0);
                out.commands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "soft_enums");
        out.soft_enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.soft_enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "soft_enums", i0);
                out.soft_enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "constraints");
        out.constraints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.constraints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "constraints", i0);
                out.constraints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.values.size());
    for (const auto &e0 : value.values) {
        stream.write<std::uint32_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "values");
        out.values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.values.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "values", i0);
                out.values.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint16_t>(value.sub_command_first_value);
        if (static_cast<std::uint32_t>(w) != value.sub_command_first_value) return stream.fail(Errc::out_of_range, "sub_command_first_value");
        stream.write<std::uint16_t>(w);
    }
    {
        const auto w = static_cast<std::uint16_t>(value.sub_command_second_value);
        if (static_cast<std::uint32_t>(w) != value.sub_command_second_value) return stream.fail(Errc::out_of_range, "sub_command_second_value");
        stream.write<std::uint16_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "sub_command_first_value");
        out.sub_command_first_value = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint16_t>(out.sub_command_first_value) != *v) return stream.fail(Errc::out_of_range, "sub_command_first_value");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "sub_command_second_value");
        out.sub_command_second_value = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint16_t>(out.sub_command_second_value) != *v) return stream.fail(Errc::out_of_range, "sub_command_second_value");
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.sub_command_first_value);
    stream.writeVarInt<std::uint32_t>(value.sub_command_second_value);
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_command_first_value");
        out.sub_command_first_value = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_command_second_value");
        out.sub_command_second_value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.values.size());
    for (std::size_t i0 = 0; const auto &e0 : value.values) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "values", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "values");
        out.values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.values.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "values", i0);
                out.values.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.values.size());
    for (std::size_t i0 = 0; const auto &e0 : value.values) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "values", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "values");
        out.values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.values.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "values", i0);
                out.values.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.values.size());
    for (const auto &e0 : value.values) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "values");
        out.values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "values", i0);
                out.values.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.enum_value_symbol);
    stream.write<std::uint32_t>(value.enum_symbol);
    stream.writeVarInt<std::uint32_t>(value.constraints.size());
    for (const auto &e0 : value.constraints) {
        stream.write<std::uint8_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enum_value_symbol");
        out.enum_value_symbol = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "enum_symbol");
        out.enum_symbol = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "constraints");
        out.constraints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.constraints.emplace_back();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "constraints", i0);
                out.constraints.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::uint32_t>(value.parse_symbol);
    stream.write<bool>(value.optional);
    stream.write<std::uint8_t>(value.param_options);
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "parse_symbol");
        out.parse_symbol = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "optional");
        out.optional = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "param_options");
        out.param_options = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.is_chaining);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (std::size_t i0 = 0; const auto &e0 : value.params) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "params", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_chaining");
        out.is_chaining = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "params");
        out.params.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.params.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "params", i0);
                out.params.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.description);
    stream.write<std::uint16_t>(value.flags);
    stream.write<std::uint8_t>(value.permission);
    stream.write<std::int32_t>(value.alias_enum);
    stream.writeVarInt<std::uint32_t>(value.chained_subcommand_indexes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.chained_subcommand_indexes) {
        {
            const auto w = static_cast<std::uint16_t>(e0);
            if (static_cast<std::uint32_t>(w) != e0) return stream.fail(Errc::out_of_range, "chained_subcommand_indexes", i0);
            stream.write<std::uint16_t>(w);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.overloads.size());
    for (std::size_t i0 = 0; const auto &e0 : value.overloads) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "overloads", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "description");
        out.description = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "permission");
        out.permission = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "alias_enum");
        out.alias_enum = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommand_indexes");
        out.chained_subcommand_indexes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommand_indexes.emplace_back();
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "chained_subcommand_indexes", i0);
                out.chained_subcommand_indexes.back() = static_cast<std::uint32_t>(*v);
                if (static_cast<std::uint16_t>(out.chained_subcommand_indexes.back()) != *v) return stream.fail(Errc::out_of_range, "chained_subcommand_indexes", i0);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "overloads");
        out.overloads.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.overloads.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overloads", i0);
                out.overloads.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write(value.description);
    stream.write<std::uint16_t>(value.flags);
    {
        auto r = Serializer<::bedrock::protocol::CommandPermissionLevel, 407>::serialize(stream, value.permission);
        if (!r) return stream.fail(r.error(), "permission");
    }
    stream.write<std::int32_t>(value.alias_enum);
    stream.writeVarInt<std::uint32_t>(value.chained_subcommand_indexes.size());
    for (const auto &e0 : value.chained_subcommand_indexes) {
        stream.write<std::uint32_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.overloads.size());
    for (std::size_t i0 = 0; const auto &e0 : value.overloads) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "overloads", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "description");
        out.description = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandPermissionLevel, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "permission");
        out.permission = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "alias_enum");
        out.alias_enum = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommand_indexes");
        out.chained_subcommand_indexes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommand_indexes.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "chained_subcommand_indexes", i0);
                out.chained_subcommand_indexes.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "overloads");
        out.overloads.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.overloads.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overloads", i0);
                out.overloads.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.enum_values.size());
    for (const auto &e0 : value.enum_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.chained_subcommand_values.size());
    for (const auto &e0 : value.chained_subcommand_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.postfixes.size());
    for (const auto &e0 : value.postfixes) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::serialize(stream, e0, static_cast<std::int64_t>(value.enum_values.size()));
            if (!r) return stream.fail(r.error(), "enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.chained_subcommands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.chained_subcommands) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "chained_subcommands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.commands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.commands) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "commands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.soft_enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.soft_enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "soft_enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.constraints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.constraints) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "constraints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enum_values");
        out.enum_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enum_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "enum_values", i0);
                out.enum_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommand_values");
        out.chained_subcommand_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommand_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "chained_subcommand_values", i0);
                out.chained_subcommand_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "postfixes");
        out.postfixes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.postfixes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "postfixes", i0);
                out.postfixes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enums");
        out.enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407>::deserialize(stream, static_cast<std::int64_t>(out.enum_values.size()));
                if (!v) return stream.fail(v.error(), "enums", i0);
                out.enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommands");
        out.chained_subcommands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chained_subcommands", i0);
                out.chained_subcommands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "commands");
        out.commands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.commands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "commands", i0);
                out.commands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "soft_enums");
        out.soft_enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.soft_enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "soft_enums", i0);
                out.soft_enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "constraints");
        out.constraints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.constraints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "constraints", i0);
                out.constraints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.enum_values.size());
    for (const auto &e0 : value.enum_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.chained_subcommand_values.size());
    for (const auto &e0 : value.chained_subcommand_values) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.postfixes.size());
    for (const auto &e0 : value.postfixes) {
        stream.write(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.chained_subcommands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.chained_subcommands) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "chained_subcommands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.commands.size());
    for (std::size_t i0 = 0; const auto &e0 : value.commands) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "commands", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.soft_enums.size());
    for (std::size_t i0 = 0; const auto &e0 : value.soft_enums) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "soft_enums", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.constraints.size());
    for (std::size_t i0 = 0; const auto &e0 : value.constraints) {
        {
            auto r = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "constraints", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableCommandsPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket, Errc>
{
    ::bedrock::protocol::AvailableCommandsPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enum_values");
        out.enum_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enum_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "enum_values", i0);
                out.enum_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommand_values");
        out.chained_subcommand_values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommand_values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "chained_subcommand_values", i0);
                out.chained_subcommand_values.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "postfixes");
        out.postfixes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.postfixes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "postfixes", i0);
                out.postfixes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "enums");
        out.enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "enums", i0);
                out.enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "chained_subcommands");
        out.chained_subcommands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.chained_subcommands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chained_subcommands", i0);
                out.chained_subcommands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "commands");
        out.commands.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.commands.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "commands", i0);
                out.commands.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "soft_enums");
        out.soft_enums.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.soft_enums.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "soft_enums", i0);
                out.soft_enums.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "constraints");
        out.constraints.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.constraints.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "constraints", i0);
                out.constraints.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CommandBlockUpdatePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.target.index());
    switch (value.target.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(stream, std::get<0>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::serialize(stream, std::get<1>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    }
    stream.write(value.command);
    stream.write(value.last_output);
    stream.write(value.name);
    stream.write<bool>(value.track_output);
    stream.write<std::uint32_t>(value.tick_delay);
    stream.write<bool>(value.execute_on_first_tick);
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandBlockUpdatePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v407::CommandBlockUpdatePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "target");
        switch (*tag0) {
        case 0:
            out.target.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<0>(out.target) = std::move(*v);
            }
            break;
        case 1:
            out.target.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<1>(out.target) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "target");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "last_output");
        out.last_output = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "track_output");
        out.track_output = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "tick_delay");
        out.tick_delay = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "execute_on_first_tick");
        out.execute_on_first_tick = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.mode);
    stream.write<bool>(value.redstone_mode);
    stream.write<bool>(value.is_conditional);
    return {};
}

auto Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, Errc>
{
    ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "mode");
        out.mode = static_cast<::bedrock::protocol::CommandBlockMode>(*v);
        if (static_cast<std::uint32_t>(out.mode) != *v) return stream.fail(Errc::out_of_range, "mode");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "redstone_mode");
        out.redstone_mode = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_conditional");
        out.is_conditional = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.target.index());
    switch (value.target.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(stream, std::get<0>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::serialize(stream, std::get<1>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    }
    stream.write(value.command);
    stream.write(value.last_output);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<bool>(value.track_output);
    stream.write<std::uint32_t>(value.tick_delay);
    stream.write<bool>(value.execute_on_first_tick);
    return {};
}

auto Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CommandBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v776::CommandBlockUpdatePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "target");
        switch (*tag0) {
        case 0:
            out.target.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<0>(out.target) = std::move(*v);
            }
            break;
        case 1:
            out.target.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<1>(out.target) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "target");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "last_output");
        out.last_output = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "track_output");
        out.track_output = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "tick_delay");
        out.tick_delay = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "execute_on_first_tick");
        out.execute_on_first_tick = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::CommandBlockUpdatePacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.target.index());
    switch (value.target.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(stream, std::get<0>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::serialize(stream, std::get<1>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    }
    stream.write(value.command);
    stream.write(value.last_output);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<bool>(value.track_output);
    stream.write<std::uint32_t>(value.tick_delay);
    stream.write<bool>(value.execute_on_first_tick);
    return {};
}

auto Serializer<::bedrock::protocol::v944::CommandBlockUpdatePacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::CommandBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v944::CommandBlockUpdatePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "target");
        switch (*tag0) {
        case 0:
            out.target.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<0>(out.target) = std::move(*v);
            }
            break;
        case 1:
            out.target.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<1>(out.target) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "target");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "last_output");
        out.last_output = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "track_output");
        out.track_output = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "tick_delay");
        out.tick_delay = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "execute_on_first_tick");
        out.execute_on_first_tick = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::CommandBlockUpdatePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.target.index());
    switch (value.target.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(stream, std::get<0>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::serialize(stream, std::get<1>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    }
    stream.write(value.command);
    stream.write(value.last_output);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<bool>(value.track_output);
    stream.write<std::int32_t>(value.tick_delay);
    stream.write<bool>(value.execute_on_first_tick);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::CommandBlockUpdatePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::CommandBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v2168::CommandBlockUpdatePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "target");
        switch (*tag0) {
        case 0:
            out.target.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<0>(out.target) = std::move(*v);
            }
            break;
        case 1:
            out.target.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<1>(out.target) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "target");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "last_output");
        out.last_output = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "track_output");
        out.track_output = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "tick_delay");
        out.tick_delay = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "execute_on_first_tick");
        out.execute_on_first_tick = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.entity_id);
    return {};
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, Errc>
{
    ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.mode);
    stream.write<bool>(value.redstone_mode);
    stream.write<bool>(value.is_conditional);
    return {};
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, Errc>
{
    ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "mode");
        out.mode = static_cast<::bedrock::protocol::CommandBlockMode>(*v);
        if (static_cast<std::uint32_t>(out.mode) != *v) return stream.fail(Errc::out_of_range, "mode");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "redstone_mode");
        out.redstone_mode = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_conditional");
        out.is_conditional = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.target.index());
    switch (value.target.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::serialize(stream, std::get<0>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::serialize(stream, std::get<1>(value.target));
            if (!r) return stream.fail(r.error(), "target");
        }
        break;
    }
    stream.write(value.command);
    stream.write(value.last_output);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<bool>(value.track_output);
    stream.write<std::int32_t>(value.tick_delay);
    stream.write<bool>(value.execute_on_first_tick);
    stream.write<bool>(value.last_output_is_raw_message);
    return {};
}

auto Serializer<::bedrock::protocol::CommandBlockUpdatePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::CommandBlockUpdatePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "target");
        switch (*tag0) {
        case 0:
            out.target.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<0>(out.target) = std::move(*v);
            }
            break;
        case 1:
            out.target.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target");
                std::get<1>(out.target) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "target");
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "last_output");
        out.last_output = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "track_output");
        out.track_output = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "tick_delay");
        out.tick_delay = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "execute_on_first_tick");
        out.execute_on_first_tick = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "last_output_is_raw_message");
        out.last_output_is_raw_message = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOriginType, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOriginType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CommandOriginType, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CommandOriginType, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CommandOriginType, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CommandOriginType, 486>::serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOriginType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CommandOriginType, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CommandOriginType, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CommandOriginType, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CommandOriginData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::CommandOriginType, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.request_id);
    if (((value.type) == (::bedrock::protocol::CommandOriginType::DevConsole)) || ((value.type) == (::bedrock::protocol::CommandOriginType::Test))) {
        stream.writeVarInt<std::int64_t>(value.player_id);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandOriginData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>
{
    ::bedrock::protocol::CommandOriginData out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "type");
        const auto e = detail::to_value<::bedrock::protocol::CommandOriginType, 407>(n);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = std::move(*v);
    }
    if (((out.type) == (::bedrock::protocol::CommandOriginType::DevConsole)) || ((out.type) == (::bedrock::protocol::CommandOriginType::Test))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 486>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.request_id);
    if (((value.type) == (::bedrock::protocol::CommandOriginType::DevConsole)) || ((value.type) == (::bedrock::protocol::CommandOriginType::Test))) {
        stream.writeVarInt<std::int64_t>(value.player_id);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>
{
    ::bedrock::protocol::CommandOriginData out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::CommandOriginType>(*v);
        if (static_cast<std::uint32_t>(out.type) != *v) return stream.fail(Errc::out_of_range, "type");
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = std::move(*v);
    }
    if (((out.type) == (::bedrock::protocol::CommandOriginType::DevConsole)) || ((out.type) == (::bedrock::protocol::CommandOriginType::Test))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginType, 486>::serialize(stream, value.type);
        if (!r) return stream.fail(r.error(), "type");
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 898>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.request_id);
    stream.write<std::int64_t>(value.player_id);
    return {};
}

auto Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>
{
    ::bedrock::protocol::CommandOriginData out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginType, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "type");
        out.type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 419>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 419>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 419>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 428>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 428>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 428>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 431>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 431>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 431>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 465>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 465>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 465>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 475>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 475>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 475>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 486>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 486>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 486>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 503>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 503>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 503>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 527>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 527>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 527>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 534>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 534>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 534>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 554>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 554>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 554>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 557>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 557>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 557>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 560>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 560>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 560>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 567>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 567>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 567>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 575>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 575>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 575>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 582>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 582>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 582>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 589>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 589>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 589>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 594>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 594>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 594>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 618>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 618>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 618>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 649>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 649>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 649>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 662>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 662>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 662>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 685>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 685>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 685>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 712>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 712>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 712>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 729>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 729>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 729>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 786>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 786>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 786>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 818>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 818>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 818>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 898>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 975>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 975>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 975>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 1001>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 1001>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 1001>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2168>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2168>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2168>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2193>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2193>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2193>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2225>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2225>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2225>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2259>::serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2259>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentCmdVersion, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CurrentCmdVersion, 2259>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::v407::CommandRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 407>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::v407::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CommandRequestPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandRequestPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::v407::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 567>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 567>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 575>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 575>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 582>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 582>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 589>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 589>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 594>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 594>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 618>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 618>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 649>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 649>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 662>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 662>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 685>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 685>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 712>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 712>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 729>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 729>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 786>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 786>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        const auto n = detail::to_number<::bedrock::protocol::CurrentCmdVersion, 818>(value.version);
        if (!n) return stream.fail(n.error(), "version");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "version");
        const auto e = detail::to_value<::bedrock::protocol::CurrentCmdVersion, 818>(*v);
        if (!e) return stream.fail(e.error(), "version");
        out.version = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 898>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 975>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 1001>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 2168>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 2193>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 2225>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.command);
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin);
        if (!r) return stream.fail(r.error(), "origin");
    }
    stream.write<bool>(value.internal_source);
    {
        auto r = Serializer<::bedrock::protocol::CurrentCmdVersion, 2259>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandRequestPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandRequestPacket, Errc>
{
    ::bedrock::protocol::CommandRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command");
        out.command = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin");
        out.origin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "internal_source");
        out.internal_source = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CurrentCmdVersion, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOutputType, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOutputType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::CommandOutputType, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::CommandOutputType, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::CommandOutputType, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputMessage &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.successful);
    stream.write(value.message_id);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputMessage, Errc>
{
    ::bedrock::protocol::v407::CommandOutputMessage out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "successful");
        out.successful = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_id");
        out.message_id = std::move(*v);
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

auto Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputMessage &value) -> std::expected<void, Errc>
{
    stream.write(value.message_id);
    stream.write<bool>(value.successful);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputMessage, Errc>
{
    ::bedrock::protocol::v407::CommandOutputMessage out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_id");
        out.message_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "successful");
        out.successful = *v;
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

auto Serializer<::bedrock::protocol::CommandOutputMessage, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutputMessage &value) -> std::expected<void, Errc>
{
    stream.write(value.message_id);
    stream.write<bool>(value.successful);
    stream.writeVarInt<std::uint32_t>(value.params.size());
    for (const auto &e0 : value.params) {
        stream.write(e0);
    }
    stream.write<bool>(value.raw_message.has_value());
    if (value.raw_message.has_value()) {
        stream.write((*value.raw_message));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandOutputMessage, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputMessage, Errc>
{
    ::bedrock::protocol::CommandOutputMessage out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_id");
        out.message_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "successful");
        out.successful = *v;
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
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "raw_message");
        if (*present0) {
            out.raw_message.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "raw_message");
                (*out.raw_message) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CommandOutput, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutput &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.type);
        if (static_cast<::bedrock::protocol::CommandOutputType>(w) != value.type) return stream.fail(Errc::out_of_range, "type");
        stream.write<std::uint8_t>(w);
    }
    stream.writeVarInt<std::uint32_t>(value.success_count);
    stream.writeVarInt<std::uint32_t>(value.messages.size());
    for (std::size_t i0 = 0; const auto &e0 : value.messages) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "messages", i0);
        }
        ++i0;
    }
    if ((value.type) == (::bedrock::protocol::CommandOutputType::DataSet)) {
        stream.write(value.data);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandOutput, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutput, Errc>
{
    ::bedrock::protocol::v407::CommandOutput out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::CommandOutputType>(*v);
        if (static_cast<std::uint8_t>(out.type) != *v) return stream.fail(Errc::out_of_range, "type");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "success_count");
        out.success_count = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "messages");
        out.messages.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.messages.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages", i0);
                out.messages.back() = std::move(*v);
            }
        }
    }
    if ((out.type) == (::bedrock::protocol::CommandOutputType::DataSet)) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "data");
            out.data = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CommandOutput, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CommandOutput &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOutputType, 407>::serialize(stream, value.type);
        if (!r) return stream.fail(r.error(), "type");
    }
    stream.write<std::uint32_t>(value.success_count);
    stream.writeVarInt<std::uint32_t>(value.messages.size());
    for (std::size_t i0 = 0; const auto &e0 : value.messages) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "messages", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.data.has_value());
    if (value.data.has_value()) {
        stream.write((*value.data));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CommandOutput, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CommandOutput, Errc>
{
    ::bedrock::protocol::v898::CommandOutput out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOutputType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "type");
        out.type = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "success_count");
        out.success_count = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "messages");
        out.messages.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.messages.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages", i0);
                out.messages.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "data");
        if (*present0) {
            out.data.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "data");
                (*out.data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOutput, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutput &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOutputType, 407>::serialize(stream, value.type);
        if (!r) return stream.fail(r.error(), "type");
    }
    stream.write<std::uint32_t>(value.success_count);
    stream.writeVarInt<std::uint32_t>(value.messages.size());
    for (std::size_t i0 = 0; const auto &e0 : value.messages) {
        {
            auto r = Serializer<::bedrock::protocol::CommandOutputMessage, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "messages", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.data.has_value());
    if (value.data.has_value()) {
        stream.write((*value.data));
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandOutput, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutput, Errc>
{
    ::bedrock::protocol::CommandOutput out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOutputType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "type");
        out.type = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "success_count");
        out.success_count = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "messages");
        out.messages.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.messages.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::CommandOutputMessage, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "messages", i0);
                out.messages.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "data");
        if (*present0) {
            out.data.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "data");
                (*out.data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CommandOutputPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 407>::serialize(stream, value.origin_data);
        if (!r) return stream.fail(r.error(), "origin_data");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::CommandOutput, 407>::serialize(stream, value.output);
        if (!r) return stream.fail(r.error(), "output");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandOutputPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputPacket, Errc>
{
    ::bedrock::protocol::v407::CommandOutputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin_data");
        out.origin_data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::CommandOutput, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "output");
        out.output = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CommandOutputPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 486>::serialize(stream, value.origin_data);
        if (!r) return stream.fail(r.error(), "origin_data");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::CommandOutput, 407>::serialize(stream, value.output);
        if (!r) return stream.fail(r.error(), "output");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CommandOutputPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputPacket, Errc>
{
    ::bedrock::protocol::v407::CommandOutputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin_data");
        out.origin_data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::CommandOutput, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "output");
        out.output = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::CommandOutputPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CommandOutputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin_data);
        if (!r) return stream.fail(r.error(), "origin_data");
    }
    {
        auto r = Serializer<::bedrock::protocol::v898::CommandOutput, 898>::serialize(stream, value.output);
        if (!r) return stream.fail(r.error(), "output");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::CommandOutputPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CommandOutputPacket, Errc>
{
    ::bedrock::protocol::v898::CommandOutputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin_data");
        out.origin_data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v898::CommandOutput, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "output");
        out.output = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CommandOutputPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutputPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CommandOriginData, 898>::serialize(stream, value.origin_data);
        if (!r) return stream.fail(r.error(), "origin_data");
    }
    {
        auto r = Serializer<::bedrock::protocol::CommandOutput, 2259>::serialize(stream, value.output);
        if (!r) return stream.fail(r.error(), "output");
    }
    return {};
}

auto Serializer<::bedrock::protocol::CommandOutputPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputPacket, Errc>
{
    ::bedrock::protocol::CommandOutputPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CommandOriginData, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "origin_data");
        out.origin_data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CommandOutput, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "output");
        out.output = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateSoftEnumPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSoftEnumPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.enum_name);
    stream.writeVarInt<std::uint32_t>(value.values.size());
    for (const auto &e0 : value.values) {
        stream.write(e0);
    }
    stream.write<std::uint8_t>(value.type);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateSoftEnumPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSoftEnumPacket, Errc>
{
    ::bedrock::protocol::UpdateSoftEnumPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "enum_name");
        out.enum_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "values");
        out.values.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.values.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "values", i0);
                out.values.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::SoftEnumUpdateType>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
