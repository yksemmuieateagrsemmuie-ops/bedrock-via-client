#include <bedrock/protocol/skin.h>

#include <format>

#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::ArmSizeType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::ArmSizeType, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArmSizeType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::ArmSizeType, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::PieceType, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::PieceType, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::PieceType, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::PieceType, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::PieceType, 2168>::serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::PieceType, 2168>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::PieceType, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::PieceType, 2168>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::PieceType, 2225>::serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::PieceType, 2225>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::PieceType, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::PieceType, 2225>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::TrustedSkinFlag value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::TrustedSkinFlag, 2168>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrustedSkinFlag, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::TrustedSkinFlag, 2168>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::SkinImage, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SkinImage &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.width);
    stream.write<std::uint32_t>(value.height);
    stream.write(value.image_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SkinImage, Errc>
{
    ::bedrock::protocol::SkinImage out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AnimatedImageData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatedImageData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.type);
    stream.write<float>(value.frames);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AnimatedImageData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatedImageData, Errc>
{
    ::bedrock::protocol::v407::AnimatedImageData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::AnimatedTextureType>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "frames");
        out.frames = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::AnimatedImageData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.type);
    stream.write<float>(value.frames);
    stream.write<std::uint32_t>(value.animation_expression);
    return {};
}

auto Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::AnimatedImageData, Errc>
{
    ::bedrock::protocol::v419::AnimatedImageData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::AnimatedTextureType>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "frames");
        out.frames = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "animation_expression");
        out.animation_expression = static_cast<::bedrock::protocol::AnimationExpression>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimatedImageData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimatedImageData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SkinImage, 407>::serialize(stream, value.image);
        if (!r) return stream.fail(r.error(), "image");
    }
    stream.writeVarInt<std::uint32_t>(value.type);
    stream.write<float>(value.frames);
    stream.writeVarInt<std::uint32_t>(value.animation_expression);
    return {};
}

auto Serializer<::bedrock::protocol::AnimatedImageData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimatedImageData, Errc>
{
    ::bedrock::protocol::AnimatedImageData out;
    {
        auto v = Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "image");
        out.image = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::AnimatedTextureType>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "frames");
        out.frames = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "animation_expression");
        out.animation_expression = static_cast<::bedrock::protocol::AnimationExpression>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>
{
    stream.write(value.piece_id);
    {
        auto r = Serializer<::bedrock::protocol::PieceType, 407>::serialize(stream, value.piece_type);
        if (!r) return stream.fail(r.error(), "piece_type");
    }
    stream.write(value.pack_id);
    stream.write<bool>(value.is_default_piece);
    stream.write(value.product_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedPersonaPieceHandle, Errc>
{
    ::bedrock::protocol::v407::SerializedPersonaPieceHandle out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PieceType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "piece_type");
        out.piece_type = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_default_piece");
        out.is_default_piece = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "product_id");
        out.product_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>
{
    stream.write(value.piece_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::PieceType, 2168>(value.piece_type);
        if (!n) return stream.fail(n.error(), "piece_type");
        stream.write<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write<bool>(value.is_default_piece);
    stream.write(value.product_id);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedPersonaPieceHandle, Errc>
{
    ::bedrock::protocol::SerializedPersonaPieceHandle out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "piece_type");
        const auto e = detail::to_value<::bedrock::protocol::PieceType, 2168>(*v);
        if (!e) return stream.fail(e.error(), "piece_type");
        out.piece_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_default_piece");
        out.is_default_piece = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "product_id");
        out.product_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>
{
    stream.write(value.piece_id);
    stream.write<std::uint32_t>(value.piece_type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write<bool>(value.is_default_piece);
    stream.write(value.product_id);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedPersonaPieceHandle, Errc>
{
    ::bedrock::protocol::SerializedPersonaPieceHandle out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "piece_type");
        out.piece_type = static_cast<::bedrock::protocol::PieceType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_default_piece");
        out.is_default_piece = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "product_id");
        out.product_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TintMapColor &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::PieceType, 407>::serialize(stream, value.piece_type);
        if (!r) return stream.fail(r.error(), "piece_type");
    }
    stream.write<std::uint32_t>(value.colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.colors) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(e0);
            if (!c) return stream.fail(c.error(), "colors", i0);
            stream.write(std::format("#{:x}", *c));
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TintMapColor, Errc>
{
    ::bedrock::protocol::v407::TintMapColor out;
    {
        auto v = Serializer<::bedrock::protocol::PieceType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "piece_type");
        out.piece_type = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "colors");
        out.colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.colors.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "colors", i0);
                out.colors.back() = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TintMapColor, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TintMapColor &value) -> std::expected<void, Errc>
{
    for (std::size_t i0 = 0; const auto &e0 : value.colors) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(e0);
            if (!c) return stream.fail(c.error(), "colors", i0);
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::TintMapColor, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TintMapColor, Errc>
{
    ::bedrock::protocol::TintMapColor out;
    {
        for (std::size_t i0 = 0; i0 < 4; ++i0) {
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "colors", i0);
                out.colors[i0] = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.resource_patch);
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.animated_image_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.animated_image_data) {
        {
            auto r = Serializer<::bedrock::protocol::v407::AnimatedImageData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "animated_image_data", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.cape_image_width);
    stream.write<std::uint32_t>(value.cape_image_height);
    stream.write(value.cape_image_bytes);
    stream.write(value.geometry_data);
    stream.write(value.animation_data);
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    {
        auto r = Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(stream, value.arm_size);
        if (!r) return stream.fail(r.error(), "arm_size");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write(std::format("#{:x}", *c));
    }
    stream.write<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v407::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "animated_image_data");
        out.animated_image_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.animated_image_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::AnimatedImageData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "animated_image_data", i0);
                out.animated_image_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_width");
        out.cape_image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_height");
        out.cape_image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "cape_image_bytes");
        out.cape_image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "arm_size");
        out.arm_size = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        out.piece_tint_colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.piece_tint_colors.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                out.piece_tint_colors.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.resource_patch);
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.animated_image_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.animated_image_data) {
        {
            auto r = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "animated_image_data", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.cape_image_width);
    stream.write<std::uint32_t>(value.cape_image_height);
    stream.write(value.cape_image_bytes);
    stream.write(value.geometry_data);
    stream.write(value.animation_data);
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    {
        auto r = Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(stream, value.arm_size);
        if (!r) return stream.fail(r.error(), "arm_size");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write(std::format("#{:x}", *c));
    }
    stream.write<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v419::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "animated_image_data");
        out.animated_image_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.animated_image_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "animated_image_data", i0);
                out.animated_image_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_width");
        out.cape_image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_height");
        out.cape_image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "cape_image_bytes");
        out.cape_image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "arm_size");
        out.arm_size = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        out.piece_tint_colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.piece_tint_colors.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                out.piece_tint_colors.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.play_fab_id);
    stream.write(value.resource_patch);
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.animated_image_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.animated_image_data) {
        {
            auto r = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "animated_image_data", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.cape_image_width);
    stream.write<std::uint32_t>(value.cape_image_height);
    stream.write(value.cape_image_bytes);
    stream.write(value.geometry_data);
    stream.write(value.animation_data);
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    {
        auto r = Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(stream, value.arm_size);
        if (!r) return stream.fail(r.error(), "arm_size");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write(std::format("#{:x}", *c));
    }
    stream.write<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v428::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "play_fab_id");
        out.play_fab_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "animated_image_data");
        out.animated_image_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.animated_image_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "animated_image_data", i0);
                out.animated_image_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_width");
        out.cape_image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_height");
        out.cape_image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "cape_image_bytes");
        out.cape_image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "arm_size");
        out.arm_size = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        out.piece_tint_colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.piece_tint_colors.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                out.piece_tint_colors.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.play_fab_id);
    stream.write(value.resource_patch);
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.animated_image_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.animated_image_data) {
        {
            auto r = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "animated_image_data", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.cape_image_width);
    stream.write<std::uint32_t>(value.cape_image_height);
    stream.write(value.cape_image_bytes);
    stream.write(value.geometry_data);
    stream.write(value.geometry_data_min_engine_version);
    stream.write(value.animation_data);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    {
        auto r = Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(stream, value.arm_size);
        if (!r) return stream.fail(r.error(), "arm_size");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write(std::format("#{:x}", *c));
    }
    stream.write<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write<bool>(value.is_primary_user);
    return {};
}

auto Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v465::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "play_fab_id");
        out.play_fab_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "animated_image_data");
        out.animated_image_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.animated_image_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "animated_image_data", i0);
                out.animated_image_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_width");
        out.cape_image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_height");
        out.cape_image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "cape_image_bytes");
        out.cape_image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data_min_engine_version");
        out.geometry_data_min_engine_version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "arm_size");
        out.arm_size = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        out.piece_tint_colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.piece_tint_colors.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                out.piece_tint_colors.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_primary_user");
        out.is_primary_user = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.play_fab_id);
    stream.write(value.resource_patch);
    stream.write<std::uint32_t>(value.image_width);
    stream.write<std::uint32_t>(value.image_height);
    stream.write(value.image_bytes);
    stream.write<std::uint32_t>(value.animated_image_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.animated_image_data) {
        {
            auto r = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "animated_image_data", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.cape_image_width);
    stream.write<std::uint32_t>(value.cape_image_height);
    stream.write(value.cape_image_bytes);
    stream.write(value.geometry_data);
    stream.write(value.geometry_data_min_engine_version);
    stream.write(value.animation_data);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    {
        auto r = Serializer<::bedrock::protocol::ArmSizeType, 407>::serialize(stream, value.arm_size);
        if (!r) return stream.fail(r.error(), "arm_size");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write(std::format("#{:x}", *c));
    }
    stream.write<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &e0 : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write<bool>(value.is_primary_user);
    stream.write<bool>(value.overrides_player_appearance);
    return {};
}

auto Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v568::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "play_fab_id");
        out.play_fab_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_width");
        out.image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "image_height");
        out.image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "image_bytes");
        out.image_bytes = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "animated_image_data");
        out.animated_image_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.animated_image_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::AnimatedImageData, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "animated_image_data", i0);
                out.animated_image_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_width");
        out.cape_image_width = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "cape_image_height");
        out.cape_image_height = *v;
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "cape_image_bytes");
        out.cape_image_bytes = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data_min_engine_version");
        out.geometry_data_min_engine_version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ArmSizeType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "arm_size");
        out.arm_size = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(detail::parse_color(*v));
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        out.piece_tint_colors.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.piece_tint_colors.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::TintMapColor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                out.piece_tint_colors.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_primary_user");
        out.is_primary_user = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "overrides_player_appearance");
        out.overrides_player_appearance = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.play_fab_id);
    stream.write(value.resource_patch);
    {
        auto r = Serializer<::bedrock::protocol::SkinImage, 407>::serialize(stream, value.skin_image);
        if (!r) return stream.fail(r.error(), "skin_image");
    }
    stream.writeVarInt<std::uint32_t>(value.skin_animated_images.size());
    for (std::size_t i0 = 0; const auto &e0 : value.skin_animated_images) {
        {
            auto r = Serializer<::bedrock::protocol::AnimatedImageData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "skin_animated_images", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SkinImage, 407>::serialize(stream, value.cape_image);
        if (!r) return stream.fail(r.error(), "cape_image");
    }
    stream.write(value.geometry_data);
    stream.write(value.geometry_data_min_engine_version);
    stream.write(value.animation_data);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    stream.write<std::uint8_t>(value.arm_size_type);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    stream.writeVarInt<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::PieceType, 2168>::serialize(stream, k0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        {
            auto r = Serializer<::bedrock::protocol::TintMapColor, 2168>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write<bool>(value.is_primary_user);
    stream.write<bool>(value.overrides_player_appearance);
    {
        auto r = Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::serialize(stream, value.is_trusted_skin);
        if (!r) return stream.fail(r.error(), "is_trusted_skin");
    }
    stream.write(value.profile_hash);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::v2168::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "play_fab_id");
        out.play_fab_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin_image");
        out.skin_image = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "skin_animated_images");
        out.skin_animated_images.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.skin_animated_images.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AnimatedImageData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "skin_animated_images", i0);
                out.skin_animated_images.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "cape_image");
        out.cape_image = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data_min_engine_version");
        out.geometry_data_min_engine_version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "arm_size_type");
        out.arm_size_type = static_cast<::bedrock::protocol::ArmSizeType>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor>::key_type key0{};
            std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor>::mapped_type element0{};
            {
                auto v = Serializer<::bedrock::protocol::PieceType, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::TintMapColor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                element0 = std::move(*v);
            }
            out.piece_tint_colors[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_primary_user");
        out.is_primary_user = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "overrides_player_appearance");
        out.overrides_player_appearance = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "is_trusted_skin");
        out.is_trusted_skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "profile_hash");
        out.profile_hash = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedSkinRef &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.resource_patch);
    {
        auto r = Serializer<::bedrock::protocol::SkinImage, 407>::serialize(stream, value.skin_image);
        if (!r) return stream.fail(r.error(), "skin_image");
    }
    stream.writeVarInt<std::uint32_t>(value.skin_animated_images.size());
    for (std::size_t i0 = 0; const auto &e0 : value.skin_animated_images) {
        {
            auto r = Serializer<::bedrock::protocol::AnimatedImageData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "skin_animated_images", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SkinImage, 407>::serialize(stream, value.cape_image);
        if (!r) return stream.fail(r.error(), "cape_image");
    }
    stream.write(value.geometry_data);
    stream.write(value.geometry_data_min_engine_version);
    stream.write(value.animation_data);
    stream.write(value.cape_id);
    stream.write(value.full_id);
    stream.write<std::uint8_t>(value.arm_size_type);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.skin_color);
        if (!c) return stream.fail(c.error(), "skin_color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    stream.writeVarInt<std::uint32_t>(value.persona_pieces.size());
    for (std::size_t i0 = 0; const auto &e0 : value.persona_pieces) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "persona_pieces", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.piece_tint_colors.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.piece_tint_colors) {
        {
            auto r = Serializer<::bedrock::protocol::PieceType, 2225>::serialize(stream, k0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        {
            auto r = Serializer<::bedrock::protocol::TintMapColor, 2168>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "piece_tint_colors", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.is_premium);
    stream.write<bool>(value.is_persona);
    stream.write<bool>(value.is_persona_cape_on_classic_skin);
    stream.write<bool>(value.is_primary_user);
    stream.write<bool>(value.overrides_player_appearance);
    {
        auto r = Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::serialize(stream, value.is_trusted_skin);
        if (!r) return stream.fail(r.error(), "is_trusted_skin");
    }
    stream.write(value.profile_hash);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedSkinRef, Errc>
{
    ::bedrock::protocol::SerializedSkinRef out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "resource_patch");
        out.resource_patch = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin_image");
        out.skin_image = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "skin_animated_images");
        out.skin_animated_images.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.skin_animated_images.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AnimatedImageData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "skin_animated_images", i0);
                out.skin_animated_images.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SkinImage, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "cape_image");
        out.cape_image = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data");
        out.geometry_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "geometry_data_min_engine_version");
        out.geometry_data_min_engine_version = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation_data");
        out.animation_data = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "cape_id");
        out.cape_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "full_id");
        out.full_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "arm_size_type");
        out.arm_size_type = static_cast<::bedrock::protocol::ArmSizeType>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "skin_color");
        out.skin_color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "persona_pieces");
        out.persona_pieces.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.persona_pieces.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "persona_pieces", i0);
                out.persona_pieces.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "piece_tint_colors");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor>::key_type key0{};
            std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor>::mapped_type element0{};
            {
                auto v = Serializer<::bedrock::protocol::PieceType, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::TintMapColor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "piece_tint_colors", i0);
                element0 = std::move(*v);
            }
            out.piece_tint_colors[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_premium");
        out.is_premium = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona");
        out.is_persona = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_persona_cape_on_classic_skin");
        out.is_persona_cape_on_classic_skin = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_primary_user");
        out.is_primary_user = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "overrides_player_appearance");
        out.overrides_player_appearance = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::TrustedSkinFlag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "is_trusted_skin");
        out.is_trusted_skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "profile_hash");
        out.profile_hash = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerSkinPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    stream.write<bool>(value.trusted_skin);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerSkinPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trusted_skin");
        out.trusted_skin = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::PlayerSkinPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    stream.write<bool>(value.trusted_skin);
    return {};
}

auto Serializer<::bedrock::protocol::v419::PlayerSkinPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v419::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trusted_skin");
        out.trusted_skin = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::PlayerSkinPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 428>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    stream.write<bool>(value.trusted_skin);
    return {};
}

auto Serializer<::bedrock::protocol::v428::PlayerSkinPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v428::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trusted_skin");
        out.trusted_skin = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::PlayerSkinPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 465>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    stream.write<bool>(value.trusted_skin);
    return {};
}

auto Serializer<::bedrock::protocol::v465::PlayerSkinPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v465::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trusted_skin");
        out.trusted_skin = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v568::PlayerSkinPacket, 568>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 568>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    stream.write<bool>(value.trusted_skin);
    return {};
}

auto Serializer<::bedrock::protocol::v568::PlayerSkinPacket, 568>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v568::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trusted_skin");
        out.trusted_skin = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PlayerSkinPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PlayerSkinPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::v2168::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerSkinPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerSkinPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write(value.localized_new_skin_name);
    stream.write(value.localized_old_skin_name);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerSkinPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerSkinPacket, Errc>
{
    ::bedrock::protocol::PlayerSkinPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_new_skin_name");
        out.localized_new_skin_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "localized_old_skin_name");
        out.localized_old_skin_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EmotePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EmotePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.piece_id);
    stream.write<std::uint8_t>(value.flags);
    return {};
}

auto Serializer<::bedrock::protocol::v407::EmotePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EmotePacket, Errc>
{
    ::bedrock::protocol::v407::EmotePacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::EmotePacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::EmotePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.piece_id);
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write<std::uint8_t>(value.flags);
    return {};
}

auto Serializer<::bedrock::protocol::v589::EmotePacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::EmotePacket, Errc>
{
    ::bedrock::protocol::v589::EmotePacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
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
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EmotePacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EmotePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.piece_id);
    stream.writeVarInt<std::uint32_t>(value.emote_ticks);
    stream.write(value.xuid);
    stream.write(value.platform_id);
    stream.write<std::uint8_t>(value.flags);
    return {};
}

auto Serializer<::bedrock::protocol::EmotePacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EmotePacket, Errc>
{
    ::bedrock::protocol::EmotePacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "piece_id");
        out.piece_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "emote_ticks");
        out.emote_ticks = *v;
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
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EmoteListPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EmoteListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.emote_piece_ids.size());
    for (std::size_t i0 = 0; const auto &e0 : value.emote_piece_ids) {
        {
            auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "emote_piece_ids", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::EmoteListPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EmoteListPacket, Errc>
{
    ::bedrock::protocol::EmoteListPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "emote_piece_ids");
        out.emote_piece_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.emote_piece_ids.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "emote_piece_ids", i0);
                out.emote_piece_ids.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
