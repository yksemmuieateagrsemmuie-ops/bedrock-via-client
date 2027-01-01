#include <bedrock/protocol/common.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::Vec2, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Vec2 &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.x);
    stream.write<float>(value.y);
    return {};
}

auto Serializer<::bedrock::protocol::Vec2, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Vec2, Errc>
{
    ::bedrock::protocol::Vec2 out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Vec3, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Vec3 &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.x);
    stream.write<float>(value.y);
    stream.write<float>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::Vec3, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Vec3, Errc>
{
    ::bedrock::protocol::Vec3 out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BlockPos, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockPos &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.x);
    stream.writeVarInt<std::int32_t>(value.y);
    stream.writeVarInt<std::int32_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockPos, Errc>
{
    ::bedrock::protocol::BlockPos out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Color, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Color &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.r);
    stream.write<float>(value.g);
    stream.write<float>(value.b);
    stream.write<float>(value.a);
    return {};
}

auto Serializer<::bedrock::protocol::Color, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Color, Errc>
{
    ::bedrock::protocol::Color out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "r");
        out.r = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "g");
        out.g = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "b");
        out.b = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "a");
        out.a = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EasingType, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::EasingType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::EasingType, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::EasingType, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EasingType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::EasingType, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::Color255RGBA, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Color255RGBA &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.r);
    stream.write<std::int32_t>(value.g);
    stream.write<std::int32_t>(value.b);
    stream.write<std::int32_t>(value.a);
    return {};
}

auto Serializer<::bedrock::protocol::Color255RGBA, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Color255RGBA, Errc>
{
    ::bedrock::protocol::Color255RGBA out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "r");
        out.r = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "g");
        out.g = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "b");
        out.b = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "a");
        out.a = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::WorldPosition, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::WorldPosition &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    return {};
}

auto Serializer<::bedrock::protocol::WorldPosition, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WorldPosition, Errc>
{
    ::bedrock::protocol::WorldPosition out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
