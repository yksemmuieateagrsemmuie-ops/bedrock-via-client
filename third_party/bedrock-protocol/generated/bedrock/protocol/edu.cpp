#include <bedrock/protocol/edu.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::CodeBuilderPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CodeBuilderPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.url);
    stream.write<bool>(value.should_open_code_builder);
    return {};
}

auto Serializer<::bedrock::protocol::CodeBuilderPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CodeBuilderPacket, Errc>
{
    ::bedrock::protocol::CodeBuilderPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "url");
        out.url = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "should_open_code_builder");
        out.should_open_code_builder = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LessonProgressPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LessonProgressPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.action);
    stream.writeVarInt<std::int32_t>(value.score);
    stream.write(value.activity_id);
    return {};
}

auto Serializer<::bedrock::protocol::LessonProgressPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LessonProgressPacket, Errc>
{
    ::bedrock::protocol::LessonProgressPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::LessonAction>(*v);
        if (static_cast<std::int32_t>(out.action) != *v) return stream.fail(Errc::out_of_range, "action");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score");
        out.score = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "activity_id");
        out.activity_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EducationSettingsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationSettingsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407>::serialize(stream, value.education_level_settings);
        if (!r) return stream.fail(r.error(), "education_level_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::EducationSettingsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationSettingsPacket, Errc>
{
    ::bedrock::protocol::v407::EducationSettingsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "education_level_settings");
        out.education_level_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::EducationSettingsPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::EducationSettingsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465>::serialize(stream, value.education_level_settings);
        if (!r) return stream.fail(r.error(), "education_level_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::EducationSettingsPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::EducationSettingsPacket, Errc>
{
    ::bedrock::protocol::v465::EducationSettingsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "education_level_settings");
        out.education_level_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::EducationSettingsPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationSettingsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::EducationLevelSettings, 649>::serialize(stream, value.education_level_settings);
        if (!r) return stream.fail(r.error(), "education_level_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::EducationSettingsPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationSettingsPacket, Errc>
{
    ::bedrock::protocol::EducationSettingsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::EducationLevelSettings, 649>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "education_level_settings");
        out.education_level_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::EduUriResourcePacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EduUriResourcePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    return {};
}

auto Serializer<::bedrock::protocol::EduUriResourcePacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EduUriResourcePacket, Errc>
{
    ::bedrock::protocol::EduUriResourcePacket out;
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::CodeBuilderSourcePacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::CodeBuilderSourcePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.operation);
    stream.write<std::uint8_t>(value.category);
    stream.write(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::v486::CodeBuilderSourcePacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::CodeBuilderSourcePacket, Errc>
{
    ::bedrock::protocol::v486::CodeBuilderSourcePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::Operation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        out.category = static_cast<::bedrock::protocol::Category>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::CodeBuilderSourcePacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CodeBuilderSourcePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.operation);
    stream.write<std::uint8_t>(value.category);
    stream.write<std::uint8_t>(value.code_status);
    return {};
}

auto Serializer<::bedrock::protocol::CodeBuilderSourcePacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CodeBuilderSourcePacket, Errc>
{
    ::bedrock::protocol::CodeBuilderSourcePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::Operation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        out.category = static_cast<::bedrock::protocol::Category>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "code_status");
        out.code_status = static_cast<::bedrock::protocol::CodeStatus>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AgentAnimationPacket, 594>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentAnimationPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.anim);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    return {};
}

auto Serializer<::bedrock::protocol::AgentAnimationPacket, 594>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentAnimationPacket, Errc>
{
    ::bedrock::protocol::AgentAnimationPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "anim");
        out.anim = static_cast<::bedrock::protocol::AgentAnimation>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AgentActionEventPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentActionEventPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.request_id);
    stream.write<std::int32_t>(value.action);
    stream.write(value.response);
    return {};
}

auto Serializer<::bedrock::protocol::AgentActionEventPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentActionEventPacket, Errc>
{
    ::bedrock::protocol::AgentActionEventPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::AgentActionType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "response");
        out.response = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
