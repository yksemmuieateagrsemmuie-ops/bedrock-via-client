#include <bedrock/protocol/presence.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PresenceConfiguration &value) -> std::expected<void, Errc>
{
    stream.write(value.experience_name);
    stream.write(value.world_name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PresenceConfiguration, Errc>
{
    ::bedrock::protocol::v407::PresenceConfiguration out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_name");
        out.experience_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "world_name");
        out.world_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PresenceConfiguration &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.experience_name.has_value());
    if (value.experience_name.has_value()) {
        stream.write((*value.experience_name));
    }
    stream.write<bool>(value.world_name.has_value());
    if (value.world_name.has_value()) {
        stream.write((*value.world_name));
    }
    stream.write(value.rich_presence_id);
    return {};
}

auto Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PresenceConfiguration, Errc>
{
    ::bedrock::protocol::v1001::PresenceConfiguration out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "experience_name");
        if (*present0) {
            out.experience_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "experience_name");
                (*out.experience_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "world_name");
        if (*present0) {
            out.world_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "world_name");
                (*out.world_name) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "rich_presence_id");
        out.rich_presence_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PresenceConfiguration &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.rich_presence_id.has_value());
    if (value.rich_presence_id.has_value()) {
        stream.write((*value.rich_presence_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PresenceConfiguration, Errc>
{
    ::bedrock::protocol::PresenceConfiguration out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rich_presence_id");
        if (*present0) {
            out.rich_presence_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "rich_presence_id");
                (*out.rich_presence_id) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write(value.experience_id);
    stream.write(value.experience_name);
    stream.write(value.experience_world_id);
    stream.write(value.experience_world_name);
    stream.write(value.creator_id);
    stream.write(value.store_id);
    stream.write(value.store_name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_id");
        out.experience_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_name");
        out.experience_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_world_id");
        out.experience_world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_world_name");
        out.experience_world_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "creator_id");
        out.creator_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "store_id");
        out.store_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "store_name");
        out.store_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 944>::serialize(stream, value.experience_id);
        if (!r) return stream.fail(r.error(), "experience_id");
    }
    stream.write(value.experience_name);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 944>::serialize(stream, value.experience_world_id);
        if (!r) return stream.fail(r.error(), "experience_world_id");
    }
    stream.write(value.experience_world_name);
    stream.write(value.creator_id);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 944>::serialize(stream, value.target_id);
        if (!r) return stream.fail(r.error(), "target_id");
    }
    stream.write(value.scenario_id);
    stream.write(value.server_id);
    return {};
}

auto Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experience_id");
        out.experience_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_name");
        out.experience_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experience_world_id");
        out.experience_world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_world_name");
        out.experience_world_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "creator_id");
        out.creator_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "target_id");
        out.target_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scenario_id");
        out.scenario_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_id");
        out.server_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.experience_id);
        if (!r) return stream.fail(r.error(), "experience_id");
    }
    stream.write(value.experience_name);
    stream.write<bool>(value.experience_world_id.has_value());
    if (value.experience_world_id.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, (*value.experience_world_id));
            if (!r) return stream.fail(r.error(), "experience_world_id");
        }
    }
    stream.write<bool>(value.experience_world_name.has_value());
    if (value.experience_world_name.has_value()) {
        stream.write((*value.experience_world_name));
    }
    stream.write(value.creator_id);
    stream.write<bool>(value.target_id.has_value());
    if (value.target_id.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, (*value.target_id));
            if (!r) return stream.fail(r.error(), "target_id");
        }
    }
    stream.write<bool>(value.mpsas_scenario_id.has_value());
    if (value.mpsas_scenario_id.has_value()) {
        stream.write((*value.mpsas_scenario_id));
    }
    stream.write<bool>(value.server_id.has_value());
    if (value.server_id.has_value()) {
        stream.write((*value.server_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GatheringsConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::GatheringsConfigurationJoinInfo out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experience_id");
        out.experience_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "experience_name");
        out.experience_name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "experience_world_id");
        if (*present0) {
            out.experience_world_id.emplace();
            {
                auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experience_world_id");
                (*out.experience_world_id) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "experience_world_name");
        if (*present0) {
            out.experience_world_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "experience_world_name");
                (*out.experience_world_name) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "creator_id");
        out.creator_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "target_id");
        if (*present0) {
            out.target_id.emplace();
            {
                auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "target_id");
                (*out.target_id) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mpsas_scenario_id");
        if (*present0) {
            out.mpsas_scenario_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "mpsas_scenario_id");
                (*out.mpsas_scenario_id) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_id");
        if (*present0) {
            out.server_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "server_id");
                (*out.server_id) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientStoreEntryPointConfiguration &value) -> std::expected<void, Errc>
{
    stream.write(value.store_id);
    stream.write(value.store_name);
    return {};
}

auto Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientStoreEntryPointConfiguration, Errc>
{
    ::bedrock::protocol::ClientStoreEntryPointConfiguration out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "store_id");
        out.store_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "store_name");
        out.store_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ManagedChatJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.enabled);
    return {};
}

auto Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ManagedChatJoinInfo, Errc>
{
    ::bedrock::protocol::ManagedChatJoinInfo out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ServerConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v407::ServerConfigurationJoinInfo out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    stream.write<bool>(value.client_store_entry_point_configuration.has_value());
    if (value.client_store_entry_point_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(stream, (*value.client_store_entry_point_configuration));
            if (!r) return stream.fail(r.error(), "client_store_entry_point_configuration");
        }
    }
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ServerConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v944::ServerConfigurationJoinInfo out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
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
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    stream.write<bool>(value.client_store_entry_point_configuration.has_value());
    if (value.client_store_entry_point_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(stream, (*value.client_store_entry_point_configuration));
            if (!r) return stream.fail(r.error(), "client_store_entry_point_configuration");
        }
    }
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v1001::ServerConfigurationJoinInfo out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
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
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    stream.write<bool>(value.client_store_entry_point_configuration.has_value());
    if (value.client_store_entry_point_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(stream, (*value.client_store_entry_point_configuration));
            if (!r) return stream.fail(r.error(), "client_store_entry_point_configuration");
        }
    }
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::v2168::ServerConfigurationJoinInfo out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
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
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    stream.write<bool>(value.client_store_entry_point_configuration.has_value());
    if (value.client_store_entry_point_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407>::serialize(stream, (*value.client_store_entry_point_configuration));
            if (!r) return stream.fail(r.error(), "client_store_entry_point_configuration");
        }
    }
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    stream.write<bool>(value.managed_chat.has_value());
    if (value.managed_chat.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259>::serialize(stream, (*value.managed_chat));
            if (!r) return stream.fail(r.error(), "managed_chat");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerConfigurationJoinInfo, Errc>
{
    ::bedrock::protocol::ServerConfigurationJoinInfo out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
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
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "managed_chat");
        if (*present0) {
            out.managed_chat.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "managed_chat");
                (*out.managed_chat) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::ServerPresenceInfoPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::ServerPresenceInfoPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ServerPresenceInfoPacket, Errc>
{
    ::bedrock::protocol::v975::ServerPresenceInfoPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ServerPresenceInfoPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ServerPresenceInfoPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerPresenceInfoPacket, Errc>
{
    ::bedrock::protocol::v1001::ServerPresenceInfoPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerPresenceInfoPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerPresenceInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.presence_configuration.has_value());
    if (value.presence_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::serialize(stream, (*value.presence_configuration));
            if (!r) return stream.fail(r.error(), "presence_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerPresenceInfoPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerPresenceInfoPacket, Errc>
{
    ::bedrock::protocol::ServerPresenceInfoPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "presence_configuration");
        if (*present0) {
            out.presence_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PresenceConfiguration, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "presence_configuration");
                (*out.presence_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TransferPlayerUIOptions &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.title_text.has_value());
    if (value.title_text.has_value()) {
        stream.write((*value.title_text));
    }
    stream.write<bool>(value.body_text.has_value());
    if (value.body_text.has_value()) {
        stream.write((*value.body_text));
    }
    stream.write<bool>(value.title_visible.has_value());
    if (value.title_visible.has_value()) {
        stream.write<bool>((*value.title_visible));
    }
    stream.write<bool>(value.body_visible.has_value());
    if (value.body_visible.has_value()) {
        stream.write<bool>((*value.body_visible));
    }
    stream.write<bool>(value.cancel_button_text.has_value());
    if (value.cancel_button_text.has_value()) {
        stream.write((*value.cancel_button_text));
    }
    stream.write<bool>(value.cancel_button_visible.has_value());
    if (value.cancel_button_visible.has_value()) {
        stream.write<bool>((*value.cancel_button_visible));
    }
    stream.write<bool>(value.cancel_button_delay_seconds.has_value());
    if (value.cancel_button_delay_seconds.has_value()) {
        stream.write<float>((*value.cancel_button_delay_seconds));
    }
    return {};
}

auto Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransferPlayerUIOptions, Errc>
{
    ::bedrock::protocol::TransferPlayerUIOptions out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "title_text");
        if (*present0) {
            out.title_text.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "title_text");
                (*out.title_text) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "body_text");
        if (*present0) {
            out.body_text.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "body_text");
                (*out.body_text) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "title_visible");
        if (*present0) {
            out.title_visible.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "title_visible");
                (*out.title_visible) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "body_visible");
        if (*present0) {
            out.body_visible.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "body_visible");
                (*out.body_visible) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "cancel_button_text");
        if (*present0) {
            out.cancel_button_text.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "cancel_button_text");
                (*out.cancel_button_text) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "cancel_button_visible");
        if (*present0) {
            out.cancel_button_visible.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "cancel_button_visible");
                (*out.cancel_button_visible) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "cancel_button_delay_seconds");
        if (*present0) {
            out.cancel_button_delay_seconds.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "cancel_button_delay_seconds");
                (*out.cancel_button_delay_seconds) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::TransferPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.destination);
    stream.write<std::uint16_t>(value.destination_port);
    return {};
}

auto Serializer<::bedrock::protocol::v407::TransferPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TransferPacket, Errc>
{
    ::bedrock::protocol::v407::TransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "destination_port");
        out.destination_port = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::TransferPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::TransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.destination);
    stream.write<std::uint16_t>(value.destination_port);
    stream.write<bool>(value.reload_world);
    return {};
}

auto Serializer<::bedrock::protocol::v729::TransferPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::TransferPacket, Errc>
{
    ::bedrock::protocol::v729::TransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "destination_port");
        out.destination_port = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reload_world");
        out.reload_world = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::TransferPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::TransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.destination);
    stream.write<std::uint16_t>(value.destination_port);
    stream.write<bool>(value.reload_world);
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::TransferPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::TransferPacket, Errc>
{
    ::bedrock::protocol::v2168::TransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "destination_port");
        out.destination_port = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reload_world");
        out.reload_world = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TransferPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TransferPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.destination);
    stream.write<std::uint16_t>(value.destination_port);
    stream.write<bool>(value.reload_world);
    stream.write<bool>(value.gatherings_configuration.has_value());
    if (value.gatherings_configuration.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::serialize(stream, (*value.gatherings_configuration));
            if (!r) return stream.fail(r.error(), "gatherings_configuration");
        }
    }
    stream.write<bool>(value.server_transfer_settings.has_value());
    if (value.server_transfer_settings.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259>::serialize(stream, (*value.server_transfer_settings));
            if (!r) return stream.fail(r.error(), "server_transfer_settings");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::TransferPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransferPacket, Errc>
{
    ::bedrock::protocol::TransferPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination");
        out.destination = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "destination_port");
        out.destination_port = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reload_world");
        out.reload_world = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "gatherings_configuration");
        if (*present0) {
            out.gatherings_configuration.emplace();
            {
                auto v = Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gatherings_configuration");
                (*out.gatherings_configuration) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_transfer_settings");
        if (*present0) {
            out.server_transfer_settings.emplace();
            {
                auto v = Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_transfer_settings");
                (*out.server_transfer_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PartyDestinationCookieResponsePacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PartyDestinationCookieResponsePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.cookie);
    stream.write<bool>(value.accepted);
    return {};
}

auto Serializer<::bedrock::protocol::PartyDestinationCookieResponsePacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyDestinationCookieResponsePacket, Errc>
{
    ::bedrock::protocol::PartyDestinationCookieResponsePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cookie");
        out.cookie = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "accepted");
        out.accepted = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::PartyChangedPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PartyChangedPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.party_id.has_value());
    if (value.party_id.has_value()) {
        stream.write((*value.party_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::PartyChangedPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PartyChangedPacket, Errc>
{
    ::bedrock::protocol::v944::PartyChangedPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "party_id");
        if (*present0) {
            out.party_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "party_id");
                (*out.party_id) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PartyChangedPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PartyChangedPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.party_info.has_value());
    if (value.party_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PlayerPartyInfo, 407>::serialize(stream, (*value.party_info));
            if (!r) return stream.fail(r.error(), "party_info");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::PartyChangedPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyChangedPacket, Errc>
{
    ::bedrock::protocol::PartyChangedPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "party_info");
        if (*present0) {
            out.party_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PlayerPartyInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "party_info");
                (*out.party_info) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::PartyDestinationCookieIntent value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::PartyDestinationCookieIntent, 1001>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyDestinationCookieIntent, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::PartyDestinationCookieIntent, 1001>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::SendPartyDestinationCookiePacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SendPartyDestinationCookiePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.cookie);
    {
        auto r = Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407>::serialize(stream, value.intent);
        if (!r) return stream.fail(r.error(), "intent");
    }
    stream.write(value.destination_name);
    return {};
}

auto Serializer<::bedrock::protocol::SendPartyDestinationCookiePacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SendPartyDestinationCookiePacket, Errc>
{
    ::bedrock::protocol::SendPartyDestinationCookiePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cookie");
        out.cookie = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "intent");
        out.intent = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination_name");
        out.destination_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MatchmakingStateOptions, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MatchmakingStateOptions &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.triggering_player_name.has_value());
    if (value.triggering_player_name.has_value()) {
        stream.write((*value.triggering_player_name));
    }
    stream.write<bool>(value.triggered_by_local_player.has_value());
    if (value.triggered_by_local_player.has_value()) {
        stream.write<bool>((*value.triggered_by_local_player));
    }
    return {};
}

auto Serializer<::bedrock::protocol::MatchmakingStateOptions, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MatchmakingStateOptions, Errc>
{
    ::bedrock::protocol::MatchmakingStateOptions out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "triggering_player_name");
        if (*present0) {
            out.triggering_player_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "triggering_player_name");
                (*out.triggering_player_name) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "triggered_by_local_player");
        if (*present0) {
            out.triggered_by_local_player.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "triggered_by_local_player");
                (*out.triggered_by_local_player) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundMatchmakingStatePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMatchmakingStatePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.state);
    stream.write(value.destination_name);
    stream.write<bool>(value.options.has_value());
    if (value.options.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::MatchmakingStateOptions, 407>::serialize(stream, (*value.options));
            if (!r) return stream.fail(r.error(), "options");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundMatchmakingStatePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMatchmakingStatePacket, Errc>
{
    ::bedrock::protocol::ClientboundMatchmakingStatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "state");
        out.state = static_cast<::bedrock::protocol::MatchmakingState>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "destination_name");
        out.destination_name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "options");
        if (*present0) {
            out.options.emplace();
            {
                auto v = Serializer<::bedrock::protocol::MatchmakingStateOptions, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "options");
                (*out.options) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundMatchmakingCancelPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundMatchmakingCancelPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundMatchmakingCancelPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundMatchmakingCancelPacket, Errc>
{
    ::bedrock::protocol::ServerboundMatchmakingCancelPacket out;
    return out;
}

}  // namespace bedrock::protocol
