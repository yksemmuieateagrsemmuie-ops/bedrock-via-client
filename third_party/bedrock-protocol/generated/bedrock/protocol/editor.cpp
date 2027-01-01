#include <bedrock/protocol/editor.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v534::EditorNetworkPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::EditorNetworkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 534>::serialize(stream, value.payload);
        if (!r) return stream.fail(r.error(), "payload");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v534::EditorNetworkPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::EditorNetworkPacket, Errc>
{
    ::bedrock::protocol::v534::EditorNetworkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "payload");
        out.payload = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::EditorNetworkPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::EditorNetworkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.route_to_manager);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 712>::serialize(stream, value.payload);
        if (!r) return stream.fail(r.error(), "payload");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::EditorNetworkPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::EditorNetworkPacket, Errc>
{
    ::bedrock::protocol::v712::EditorNetworkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "route_to_manager");
        out.route_to_manager = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "payload");
        out.payload = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::EditorNetworkPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EditorNetworkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.route_to_manager);
    stream.write(value.raw_variant_name);
    stream.write(value.raw_variant_data);
    return {};
}

auto Serializer<::bedrock::protocol::EditorNetworkPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EditorNetworkPacket, Errc>
{
    ::bedrock::protocol::EditorNetworkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "route_to_manager");
        out.route_to_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "raw_variant_name");
        out.raw_variant_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "raw_variant_data");
        out.raw_variant_data = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
