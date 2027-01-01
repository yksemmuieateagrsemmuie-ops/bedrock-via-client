#include <bedrock/protocol/pack.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::SemVersion, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SemVersion &value) -> std::expected<void, Errc>
{
    stream.write(value.version);
    return {};
}

auto Serializer<::bedrock::protocol::SemVersion, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SemVersion, Errc>
{
    ::bedrock::protocol::SemVersion out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContentIdentity &value) -> std::expected<void, Errc>
{
    stream.write(value.identity);
    return {};
}

auto Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContentIdentity, Errc>
{
    ::bedrock::protocol::ContentIdentity out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "identity");
        out.identity = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackIdVersion &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    {
        auto r = Serializer<::bedrock::protocol::SemVersion, 407>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackIdVersion, Errc>
{
    ::bedrock::protocol::v407::PackIdVersion out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SemVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackIdVersion, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackIdVersion &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 766>::serialize(stream, value.id);
        if (!r) return stream.fail(r.error(), "id");
    }
    {
        auto r = Serializer<::bedrock::protocol::SemVersion, 407>::serialize(stream, value.version);
        if (!r) return stream.fail(r.error(), "version");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PackIdVersion, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackIdVersion, Errc>
{
    ::bedrock::protocol::PackIdVersion out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SemVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PackInfoData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PackInfoData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackInfoData, Errc>
{
    ::bedrock::protocol::v407::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::PackInfoData, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.is_ray_tracing_capable);
    return {};
}

auto Serializer<::bedrock::protocol::v422::PackInfoData, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::PackInfoData, Errc>
{
    ::bedrock::protocol::v422::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_ray_tracing_capable");
        out.is_ray_tracing_capable = *v;
    }
    return out;
}

auto Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    return {};
}

auto Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::PackInfoData, Errc>
{
    ::bedrock::protocol::v422::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PackInfoData, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.is_addon_pack);
    stream.write<bool>(value.is_ray_tracing_capable);
    return {};
}

auto Serializer<::bedrock::protocol::v712::PackInfoData, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackInfoData, Errc>
{
    ::bedrock::protocol::v712::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_addon_pack");
        out.is_addon_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_ray_tracing_capable");
        out.is_ray_tracing_capable = *v;
    }
    return out;
}

auto Serializer<Exclude<::bedrock::protocol::v712::PackInfoData, &::bedrock::protocol::v712::PackInfoData::is_ray_tracing_capable>, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.is_addon_pack);
    return {};
}

auto Serializer<Exclude<::bedrock::protocol::v712::PackInfoData, &::bedrock::protocol::v712::PackInfoData::is_ray_tracing_capable>, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackInfoData, Errc>
{
    ::bedrock::protocol::v712::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_addon_pack");
        out.is_addon_pack = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::PackInfoData, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.is_addon_pack);
    stream.write<bool>(value.is_ray_tracing_capable);
    stream.write(value.cdn_url);
    return {};
}

auto Serializer<::bedrock::protocol::v748::PackInfoData, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::PackInfoData, Errc>
{
    ::bedrock::protocol::v748::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::v407::PackIdVersion, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_addon_pack");
        out.is_addon_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_ray_tracing_capable");
        out.is_ray_tracing_capable = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cdn_url");
        out.cdn_url = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackInfoData, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackInfoData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::PackIdVersion, 766>::serialize(stream, value.pack_id_version);
        if (!r) return stream.fail(r.error(), "pack_id_version");
    }
    stream.write<std::uint64_t>(value.pack_size);
    stream.write(value.content_key);
    stream.write(value.subpack_name);
    {
        auto r = Serializer<::bedrock::protocol::ContentIdentity, 407>::serialize(stream, value.content_identity);
        if (!r) return stream.fail(r.error(), "content_identity");
    }
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.is_addon_pack);
    stream.write<bool>(value.is_ray_tracing_capable);
    stream.write(value.cdn_url);
    return {};
}

auto Serializer<::bedrock::protocol::PackInfoData, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackInfoData, Errc>
{
    ::bedrock::protocol::PackInfoData out;
    {
        auto v = Serializer<::bedrock::protocol::PackIdVersion, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id_version");
        out.pack_id_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "pack_size");
        out.pack_size = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "content_key");
        out.content_key = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ContentIdentity, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "content_identity");
        out.content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_addon_pack");
        out.is_addon_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_ray_tracing_capable");
        out.is_ray_tracing_capable = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cdn_url");
        out.cdn_url = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PackUrl, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackUrl &value) -> std::expected<void, Errc>
{
    stream.write(value.pack_id_and_version);
    stream.write(value.url);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PackUrl, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackUrl, Errc>
{
    ::bedrock::protocol::v407::PackUrl out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pack_id_and_version");
        out.pack_id_and_version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "url");
        out.url = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ResourcePacksInfoPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_scripts);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackInfoData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackInfoData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ResourcePacksInfoPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v407::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackInfoData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackInfoData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v422::ResourcePacksInfoPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_scripts);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v422::ResourcePacksInfoPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v422::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v448::ResourcePacksInfoPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_server_packs_enabled);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v448::ResourcePacksInfoPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v448::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_server_packs_enabled");
        out.force_server_packs_enabled = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::ResourcePacksInfoPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_server_packs_enabled);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.pack_urls.size());
    for (std::size_t i0 = 0; const auto &e0 : value.pack_urls) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackUrl, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "pack_urls", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v618::ResourcePacksInfoPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v618::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_server_packs_enabled");
        out.force_server_packs_enabled = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "pack_urls");
        out.pack_urls.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.pack_urls.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackUrl, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pack_urls", i0);
                out.pack_urls.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v662::ResourcePacksInfoPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_server_packs_enabled);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.pack_urls.size());
    for (std::size_t i0 = 0; const auto &e0 : value.pack_urls) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackUrl, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "pack_urls", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v662::ResourcePacksInfoPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v662::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_server_packs_enabled");
        out.force_server_packs_enabled = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v422::PackInfoData, 422>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "pack_urls");
        out.pack_urls.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.pack_urls.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackUrl, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pack_urls", i0);
                out.pack_urls.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ResourcePacksInfoPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_server_packs_enabled);
    stream.write<std::uint16_t>(value.behavior_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.behavior_packs) {
        {
            auto r = Serializer<Exclude<::bedrock::protocol::v712::PackInfoData, &::bedrock::protocol::v712::PackInfoData::is_ray_tracing_capable>, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "behavior_packs", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackInfoData, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.pack_urls.size());
    for (std::size_t i0 = 0; const auto &e0 : value.pack_urls) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackUrl, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "pack_urls", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::ResourcePacksInfoPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v712::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_server_packs_enabled");
        out.force_server_packs_enabled = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "behavior_packs");
        out.behavior_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.behavior_packs.emplace_back();
            {
                auto v = Serializer<Exclude<::bedrock::protocol::v712::PackInfoData, &::bedrock::protocol::v712::PackInfoData::is_ray_tracing_capable>, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "behavior_packs", i0);
                out.behavior_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v712::PackInfoData, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "pack_urls");
        out.pack_urls.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.pack_urls.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackUrl, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pack_urls", i0);
                out.pack_urls.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v729::ResourcePacksInfoPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v712::PackInfoData, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.pack_urls.size());
    for (std::size_t i0 = 0; const auto &e0 : value.pack_urls) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PackUrl, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "pack_urls", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v729::ResourcePacksInfoPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v729::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v712::PackInfoData, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "pack_urls");
        out.pack_urls.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.pack_urls.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PackUrl, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pack_urls", i0);
                out.pack_urls.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::ResourcePacksInfoPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::v748::PackInfoData, 748>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v748::ResourcePacksInfoPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v748::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v748::PackInfoData, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v766::ResourcePacksInfoPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    {
        auto r = Serializer<::bedrock::protocol::PackIdVersion, 766>::serialize(stream, value.world_template_id_and_version);
        if (!r) return stream.fail(r.error(), "world_template_id_and_version");
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::PackInfoData, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v766::ResourcePacksInfoPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::v766::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::PackIdVersion, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id_and_version");
        out.world_template_id_and_version = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInfoData, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_disable_vibrant_visuals);
    {
        auto r = Serializer<::bedrock::protocol::PackIdVersion, 766>::serialize(stream, value.world_template_id_and_version);
        if (!r) return stream.fail(r.error(), "world_template_id_and_version");
    }
    stream.write<std::uint16_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::PackInfoData, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_disable_vibrant_visuals");
        out.force_disable_vibrant_visuals = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::PackIdVersion, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id_and_version");
        out.world_template_id_and_version = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInfoData, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.resource_pack_required);
    stream.write<bool>(value.has_addon_packs);
    stream.write<bool>(value.has_scripts);
    stream.write<bool>(value.force_disable_vibrant_visuals);
    {
        auto r = Serializer<::bedrock::protocol::PackIdVersion, 766>::serialize(stream, value.world_template_id_and_version);
        if (!r) return stream.fail(r.error(), "world_template_id_and_version");
    }
    stream.writeVarInt<std::uint32_t>(value.resource_packs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.resource_packs) {
        {
            auto r = Serializer<::bedrock::protocol::PackInfoData, 766>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "resource_packs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksInfoPacket, Errc>
{
    ::bedrock::protocol::ResourcePacksInfoPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "resource_pack_required");
        out.resource_pack_required = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_addon_packs");
        out.has_addon_packs = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_scripts");
        out.has_scripts = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "force_disable_vibrant_visuals");
        out.force_disable_vibrant_visuals = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::PackIdVersion, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id_and_version");
        out.world_template_id_and_version = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "resource_packs");
        out.resource_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.resource_packs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInfoData, 766>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "resource_packs", i0);
                out.resource_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ResourcePackClientResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackClientResponsePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int8_t>(value.response);
    stream.write<std::uint16_t>(value.downloading_packs.size());
    for (const auto &e0 : value.downloading_packs) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ResourcePackClientResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackClientResponsePacket, Errc>
{
    ::bedrock::protocol::v407::ResourcePackClientResponsePacket out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "response");
        out.response = static_cast<::bedrock::protocol::ResourcePackResponse>(*v);
    }
    {
        auto count0 = stream.read<std::uint16_t>();
        if (!count0) return stream.fail(count0.error(), "downloading_packs");
        out.downloading_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.downloading_packs.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "downloading_packs", i0);
                out.downloading_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel &value) -> std::expected<void, Errc>
{
    stream.write("cancel");
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, Errc>
{
    ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "response_type");
        if (*v != "cancel") return stream.fail(Errc::unknown_value, "response_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading &value) -> std::expected<void, Errc>
{
    stream.write("downloading");
    stream.writeVarInt<std::uint32_t>(value.downloading_packs.size());
    for (const auto &e0 : value.downloading_packs) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, Errc>
{
    ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "response_type");
        if (*v != "downloading") return stream.fail(Errc::unknown_value, "response_type");
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "downloading_packs");
        out.downloading_packs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.downloading_packs.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "downloading_packs", i0);
                out.downloading_packs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished &value) -> std::expected<void, Errc>
{
    stream.write("downloadingfinished");
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, Errc>
{
    ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "response_type");
        if (*v != "downloadingfinished") return stream.fail(Errc::unknown_value, "response_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished &value) -> std::expected<void, Errc>
{
    stream.write("resourcepackstackfinished");
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished, Errc>
{
    ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "response_type");
        if (*v != "resourcepackstackfinished") return stream.fail(Errc::unknown_value, "response_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.response.index());
    switch (value.response.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168>::serialize(stream, std::get<0>(value.response));
            if (!r) return stream.fail(r.error(), "response");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168>::serialize(stream, std::get<1>(value.response));
            if (!r) return stream.fail(r.error(), "response");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168>::serialize(stream, std::get<2>(value.response));
            if (!r) return stream.fail(r.error(), "response");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished, 2168>::serialize(stream, std::get<3>(value.response));
            if (!r) return stream.fail(r.error(), "response");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackClientResponsePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket, Errc>
{
    ::bedrock::protocol::ResourcePackClientResponsePacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "response");
        switch (*tag0) {
        case 0:
            out.response.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "response");
                std::get<0>(out.response) = std::move(*v);
            }
            break;
        case 1:
            out.response.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "response");
                std::get<1>(out.response) = std::move(*v);
            }
            break;
        case 2:
            out.response.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "response");
                std::get<2>(out.response) = std::move(*v);
            }
            break;
        case 3:
            out.response.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "response");
                std::get<3>(out.response) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "response");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ServerboundPackSettingChangePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 844>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write(value.setting_name);
    stream.writeVarInt<std::uint32_t>(value.setting_value.index());
    switch (value.setting_value.index()) {
    case 0:
        stream.write<float>(std::get<0>(value.setting_value));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.setting_value));
        break;
    case 2:
        stream.write(std::get<2>(value.setting_value));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, Errc>
{
    ::bedrock::protocol::v844::ServerboundPackSettingChangePacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "setting_name");
        out.setting_name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "setting_value");
        switch (*tag0) {
        case 0:
            out.setting_value.emplace<0>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<0>(out.setting_value) = *v;
            }
            break;
        case 1:
            out.setting_value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<1>(out.setting_value) = *v;
            }
            break;
        case 2:
            out.setting_value.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<2>(out.setting_value) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "setting_value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundPackSettingChangePacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundPackSettingChangePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2193>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write(value.setting_name);
    stream.writeVarInt<std::uint32_t>(value.setting_value.index());
    switch (value.setting_value.index()) {
    case 0:
        stream.write<float>(std::get<0>(value.setting_value));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.setting_value));
        break;
    case 2:
        stream.write(std::get<2>(value.setting_value));
        break;
    case 3:
        stream.writeVarInt<std::uint32_t>(std::get<3>(value.setting_value).size());
        for (const auto &e1 : std::get<3>(value.setting_value)) {
            stream.write(e1);
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundPackSettingChangePacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundPackSettingChangePacket, Errc>
{
    ::bedrock::protocol::ServerboundPackSettingChangePacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "setting_name");
        out.setting_name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "setting_value");
        switch (*tag0) {
        case 0:
            out.setting_value.emplace<0>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<0>(out.setting_value) = *v;
            }
            break;
        case 1:
            out.setting_value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<1>(out.setting_value) = *v;
            }
            break;
        case 2:
            out.setting_value.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "setting_value");
                std::get<2>(out.setting_value) = std::move(*v);
            }
            break;
        case 3:
            out.setting_value.emplace<3>();
            {
                auto count1 = stream.readVarInt<std::uint32_t>();
                if (!count1) return stream.fail(count1.error(), "setting_value");
                std::get<3>(out.setting_value).reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                    std::get<3>(out.setting_value).emplace_back();
                    {
                        auto v = stream.read<std::string>();
                        if (!v) return stream.fail(v.error(), "setting_value", i1);
                        std::get<3>(out.setting_value).back() = std::move(*v);
                    }
                }
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "setting_value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PackInstanceId &value) -> std::expected<void, Errc>
{
    stream.write(value.pack_id);
    stream.write(value.version);
    stream.write(value.subpack_name);
    return {};
}

auto Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackInstanceId, Errc>
{
    ::bedrock::protocol::PackInstanceId out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "version");
        out.version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "subpack_name");
        out.subpack_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ResourcePackStackPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackStackPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.texture_pack_required);
    stream.writeVarInt<std::uint32_t>(value.add_on_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.add_on_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "add_on_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.texture_pack_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.texture_pack_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "texture_pack_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experimental);
    stream.write(value.base_game_version);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ResourcePackStackPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackStackPacket, Errc>
{
    ::bedrock::protocol::v407::ResourcePackStackPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_pack_required");
        out.texture_pack_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "add_on_ids_and_versions");
        out.add_on_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.add_on_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "add_on_ids_and_versions", i0);
                out.add_on_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "texture_pack_ids_and_versions");
        out.texture_pack_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.texture_pack_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "texture_pack_ids_and_versions", i0);
                out.texture_pack_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experimental");
        out.experimental = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::ResourcePackStackPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ResourcePackStackPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.texture_pack_required);
    stream.writeVarInt<std::uint32_t>(value.add_on_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.add_on_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "add_on_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.texture_pack_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.texture_pack_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "texture_pack_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.write(value.base_game_version);
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::ResourcePackStackPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ResourcePackStackPacket, Errc>
{
    ::bedrock::protocol::v419::ResourcePackStackPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_pack_required");
        out.texture_pack_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "add_on_ids_and_versions");
        out.add_on_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.add_on_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "add_on_ids_and_versions", i0);
                out.add_on_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "texture_pack_ids_and_versions");
        out.texture_pack_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.texture_pack_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "texture_pack_ids_and_versions", i0);
                out.texture_pack_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::ResourcePackStackPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ResourcePackStackPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.texture_pack_required);
    stream.writeVarInt<std::uint32_t>(value.add_on_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.add_on_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "add_on_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.texture_pack_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.texture_pack_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "texture_pack_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.write(value.base_game_version);
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    stream.write<bool>(value.include_editor_packs);
    return {};
}

auto Serializer<::bedrock::protocol::v671::ResourcePackStackPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ResourcePackStackPacket, Errc>
{
    ::bedrock::protocol::v671::ResourcePackStackPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_pack_required");
        out.texture_pack_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "add_on_ids_and_versions");
        out.add_on_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.add_on_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "add_on_ids_and_versions", i0);
                out.add_on_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "texture_pack_ids_and_versions");
        out.texture_pack_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.texture_pack_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "texture_pack_ids_and_versions", i0);
                out.texture_pack_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_editor_packs");
        out.include_editor_packs = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::ResourcePackStackPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ResourcePackStackPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.texture_pack_required);
    stream.writeVarInt<std::uint32_t>(value.texture_pack_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.texture_pack_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "texture_pack_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.write(value.base_game_version);
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    stream.write<bool>(value.include_editor_packs);
    return {};
}

auto Serializer<::bedrock::protocol::v898::ResourcePackStackPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ResourcePackStackPacket, Errc>
{
    ::bedrock::protocol::v898::ResourcePackStackPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_pack_required");
        out.texture_pack_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "texture_pack_ids_and_versions");
        out.texture_pack_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.texture_pack_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "texture_pack_ids_and_versions", i0);
                out.texture_pack_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_editor_packs");
        out.include_editor_packs = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackStackPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackStackPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.texture_pack_required);
    stream.writeVarInt<std::uint32_t>(value.texture_pack_ids_and_versions.size());
    for (std::size_t i0 = 0; const auto &e0 : value.texture_pack_ids_and_versions) {
        {
            auto r = Serializer<::bedrock::protocol::PackInstanceId, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "texture_pack_ids_and_versions", i0);
        }
        ++i0;
    }
    stream.write(value.base_game_version);
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    stream.write<std::uint8_t>(value.editor_pack_types);
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackStackPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackStackPacket, Errc>
{
    ::bedrock::protocol::ResourcePackStackPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_pack_required");
        out.texture_pack_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "texture_pack_ids_and_versions");
        out.texture_pack_ids_and_versions.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.texture_pack_ids_and_versions.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PackInstanceId, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "texture_pack_ids_and_versions", i0);
                out.texture_pack_ids_and_versions.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "editor_pack_types");
        out.editor_pack_types = static_cast<::bedrock::protocol::EditorPackType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackDataInfoPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackDataInfoPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.resource_name);
    stream.write<std::uint32_t>(value.chunk_size);
    stream.write<std::uint32_t>(value.nb_chunks);
    stream.write<std::uint64_t>(value.file_size);
    stream.write(value.file_hash);
    stream.write<bool>(value.is_premium);
    stream.write<std::int8_t>(value.pack_type);
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackDataInfoPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackDataInfoPacket, Errc>
{
    ::bedrock::protocol::ResourcePackDataInfoPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_name");
        out.resource_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "chunk_size");
        out.chunk_size = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "nb_chunks");
        out.nb_chunks = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.nb_chunks) != *v) return stream.fail(Errc::out_of_range, "nb_chunks");
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "file_size");
        out.file_size = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "file_hash");
        out.file_hash = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "pack_type");
        out.pack_type = static_cast<::bedrock::protocol::PackType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackChunkDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackChunkDataPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.resource_name);
    stream.write<std::uint32_t>(value.chunk_id);
    stream.write<std::uint64_t>(value.byte_offset);
    stream.write(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackChunkDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackChunkDataPacket, Errc>
{
    ::bedrock::protocol::ResourcePackChunkDataPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_name");
        out.resource_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "chunk_id");
        out.chunk_id = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint32_t>(out.chunk_id) != *v) return stream.fail(Errc::out_of_range, "chunk_id");
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "byte_offset");
        out.byte_offset = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackChunkRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.resource_name);
    stream.write<std::uint32_t>(value.chunk);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, Errc>
{
    ::bedrock::protocol::v407::ResourcePackChunkRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_name");
        out.resource_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "chunk");
        out.chunk = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePackChunkRequestPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackChunkRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.resource_name);
    stream.write<std::int32_t>(value.chunk);
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePackChunkRequestPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackChunkRequestPacket, Errc>
{
    ::bedrock::protocol::ResourcePackChunkRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_name");
        out.resource_name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chunk");
        out.chunk = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ResourcePacksReadyForValidationPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksReadyForValidationPacket &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::ResourcePacksReadyForValidationPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksReadyForValidationPacket, Errc>
{
    ::bedrock::protocol::ResourcePacksReadyForValidationPacket out;
    return out;
}

}  // namespace bedrock::protocol
