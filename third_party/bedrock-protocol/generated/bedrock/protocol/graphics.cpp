#include <bedrock/protocol/graphics.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write(value.biome_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GraphicsOverrideParameterType, 407>(value.parameter_id);
        if (!n) return stream.fail(n.error(), "parameter_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::v859::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        const auto e = detail::to_value<::bedrock::protocol::GraphicsOverrideParameterType, 407>(*v);
        if (!e) return stream.fail(e.error(), "parameter_id");
        out.parameter_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write(value.biome_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GraphicsOverrideParameterType, 898>(value.parameter_id);
        if (!n) return stream.fail(n.error(), "parameter_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::v859::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        const auto e = detail::to_value<::bedrock::protocol::GraphicsOverrideParameterType, 898>(*v);
        if (!e) return stream.fail(e.error(), "parameter_id");
        out.parameter_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.float_value.has_value());
    if (value.float_value.has_value()) {
        stream.write<float>((*value.float_value));
    }
    stream.write<bool>(value.vec3_value.has_value());
    if (value.vec3_value.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.vec3_value));
            if (!r) return stream.fail(r.error(), "vec3_value");
        }
    }
    stream.write(value.biome_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GraphicsOverrideParameterType, 924>(value.parameter_id);
        if (!n) return stream.fail(n.error(), "parameter_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::v924::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "float_value");
        if (*present0) {
            out.float_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "float_value");
                (*out.float_value) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vec3_value");
        if (*present0) {
            out.vec3_value.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vec3_value");
                (*out.vec3_value) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        const auto e = detail::to_value<::bedrock::protocol::GraphicsOverrideParameterType, 924>(*v);
        if (!e) return stream.fail(e.error(), "parameter_id");
        out.parameter_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.float_value.has_value());
    if (value.float_value.has_value()) {
        stream.write<float>((*value.float_value));
    }
    stream.write<bool>(value.vec3_value.has_value());
    if (value.vec3_value.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.vec3_value));
            if (!r) return stream.fail(r.error(), "vec3_value");
        }
    }
    stream.write(value.biome_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GraphicsOverrideParameterType, 944>(value.parameter_id);
        if (!n) return stream.fail(n.error(), "parameter_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::v924::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "float_value");
        if (*present0) {
            out.float_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "float_value");
                (*out.float_value) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vec3_value");
        if (*present0) {
            out.vec3_value.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vec3_value");
                (*out.vec3_value) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        const auto e = detail::to_value<::bedrock::protocol::GraphicsOverrideParameterType, 944>(*v);
        if (!e) return stream.fail(e.error(), "parameter_id");
        out.parameter_id = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.float_value.has_value());
    if (value.float_value.has_value()) {
        stream.write<float>((*value.float_value));
    }
    stream.write<bool>(value.vec3_value.has_value());
    if (value.vec3_value.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.vec3_value));
            if (!r) return stream.fail(r.error(), "vec3_value");
        }
    }
    stream.write(value.biome_id);
    stream.write<std::uint8_t>(value.parameter_id);
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::v924::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "float_value");
        if (*present0) {
            out.float_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "float_value");
                (*out.float_value) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vec3_value");
        if (*present0) {
            out.vec3_value.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vec3_value");
                (*out.vec3_value) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        out.parameter_id = static_cast<::bedrock::protocol::GraphicsOverrideParameterType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::GraphicsOverrideParameterPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.keyframes.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.keyframes) {
        stream.write<float>(k0);
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "keyframes", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.float_value.has_value());
    if (value.float_value.has_value()) {
        stream.write<float>((*value.float_value));
    }
    stream.write<bool>(value.vec3_value.has_value());
    if (value.vec3_value.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.vec3_value));
            if (!r) return stream.fail(r.error(), "vec3_value");
        }
    }
    stream.write(value.biome_id);
    stream.write<bool>(value.player_id.has_value());
    if (value.player_id.has_value()) {
        stream.write((*value.player_id));
    }
    stream.write<std::uint8_t>(value.parameter_id);
    stream.write<bool>(value.reset_parameter);
    return {};
}

auto Serializer<::bedrock::protocol::GraphicsOverrideParameterPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GraphicsOverrideParameterPacket, Errc>
{
    ::bedrock::protocol::GraphicsOverrideParameterPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "keyframes");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<float, ::bedrock::protocol::Vec3>::key_type key0{};
            std::map<float, ::bedrock::protocol::Vec3>::mapped_type element0{};
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "keyframes", i0);
                element0 = std::move(*v);
            }
            out.keyframes[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "float_value");
        if (*present0) {
            out.float_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "float_value");
                (*out.float_value) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "vec3_value");
        if (*present0) {
            out.vec3_value.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "vec3_value");
                (*out.vec3_value) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "biome_id");
        out.biome_id = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "player_id");
        if (*present0) {
            out.player_id.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "player_id");
                (*out.player_id) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "parameter_id");
        out.parameter_id = static_cast<::bedrock::protocol::GraphicsOverrideParameterType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "reset_parameter");
        out.reset_parameter = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
