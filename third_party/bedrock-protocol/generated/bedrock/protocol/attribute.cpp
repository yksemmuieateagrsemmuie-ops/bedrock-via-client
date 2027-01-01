#include <bedrock/protocol/attribute.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::AttributeModifier, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeModifier &value) -> std::expected<void, Errc>
{
    stream.write(value.id);
    stream.write(value.name);
    stream.write<float>(value.amount);
    stream.write<std::int32_t>(value.operation);
    stream.write<std::int32_t>(value.operand);
    stream.write<bool>(value.serialize);
    return {};
}

auto Serializer<::bedrock::protocol::AttributeModifier, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeModifier, Errc>
{
    ::bedrock::protocol::AttributeModifier out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = static_cast<::bedrock::protocol::AttributeModifierOperation>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "operand");
        out.operand = static_cast<::bedrock::protocol::AttributeOperands>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "serialize");
        out.serialize = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AttributeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.min_value);
    stream.write<float>(value.max_value);
    stream.write<float>(value.current_value);
    stream.write<float>(value.default_value);
    stream.write(value.name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AttributeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeData, Errc>
{
    ::bedrock::protocol::v407::AttributeData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "current_value");
        out.current_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "default_value");
        out.default_value = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::AttributeData, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::AttributeData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.min_value);
    stream.write<float>(value.max_value);
    stream.write<float>(value.current_value);
    stream.write<float>(value.default_value);
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.modifiers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.modifiers) {
        {
            auto r = Serializer<::bedrock::protocol::AttributeModifier, 544>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "modifiers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v544::AttributeData, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::AttributeData, Errc>
{
    ::bedrock::protocol::v544::AttributeData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "current_value");
        out.current_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "default_value");
        out.default_value = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "modifiers");
        out.modifiers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.modifiers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AttributeModifier, 544>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "modifiers", i0);
                out.modifiers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AttributeData, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.min_value);
    stream.write<float>(value.max_value);
    stream.write<float>(value.current_value);
    stream.write<float>(value.default_min_value);
    stream.write<float>(value.default_max_value);
    stream.write<float>(value.default_value);
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.modifiers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.modifiers) {
        {
            auto r = Serializer<::bedrock::protocol::AttributeModifier, 544>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "modifiers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AttributeData, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeData, Errc>
{
    ::bedrock::protocol::AttributeData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "current_value");
        out.current_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "default_min_value");
        out.default_min_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "default_max_value");
        out.default_max_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "default_value");
        out.default_value = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "modifiers");
        out.modifiers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.modifiers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AttributeModifier, 544>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "modifiers", i0);
                out.modifiers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributesPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.attribute_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_data) {
        {
            auto r = Serializer<::bedrock::protocol::v407::AttributeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributesPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributesPacket, Errc>
{
    ::bedrock::protocol::v407::UpdateAttributesPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_data");
        out.attribute_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::AttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_data", i0);
                out.attribute_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::UpdateAttributesPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::UpdateAttributesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.attribute_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_data) {
        {
            auto r = Serializer<::bedrock::protocol::v407::AttributeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_data", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v419::UpdateAttributesPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::UpdateAttributesPacket, Errc>
{
    ::bedrock::protocol::v419::UpdateAttributesPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_data");
        out.attribute_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::AttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_data", i0);
                out.attribute_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::UpdateAttributesPacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::UpdateAttributesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.attribute_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_data) {
        {
            auto r = Serializer<::bedrock::protocol::v544::AttributeData, 544>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_data", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v544::UpdateAttributesPacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::UpdateAttributesPacket, Errc>
{
    ::bedrock::protocol::v544::UpdateAttributesPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_data");
        out.attribute_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v544::AttributeData, 544>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_data", i0);
                out.attribute_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateAttributesPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.attribute_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_data) {
        {
            auto r = Serializer<::bedrock::protocol::AttributeData, 729>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_data", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateAttributesPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributesPacket, Errc>
{
    ::bedrock::protocol::UpdateAttributesPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_data");
        out.attribute_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AttributeData, 729>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_data", i0);
                out.attribute_data.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BoolAttributeOperation, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::BoolAttributeOperation value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::BoolAttributeOperation, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::BoolAttributeOperation, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoolAttributeOperation, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::BoolAttributeOperation, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::FloatAttributeOperation, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::FloatAttributeOperation value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::FloatAttributeOperation, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::FloatAttributeOperation, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatAttributeOperation, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::FloatAttributeOperation, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::ColorAttributeOperation, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::ColorAttributeOperation value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::ColorAttributeOperation, 407>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::ColorAttributeOperation, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ColorAttributeOperation, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::ColorAttributeOperation, 407>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::StringAttributeOperation, 2259>::serialize(BinaryWriter &stream, ::bedrock::protocol::StringAttributeOperation value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::StringAttributeOperation, 2259>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::StringAttributeOperation, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StringAttributeOperation, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::StringAttributeOperation, 2259>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::NoiseAlignment, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseAlignment &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    stream.writeVarInt<std::uint32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::NoiseAlignment, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseAlignment, Errc>
{
    ::bedrock::protocol::NoiseAlignment out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::NoiseAlignmentType>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BoolAttributeData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.value);
    {
        auto r = Serializer<::bedrock::protocol::BoolAttributeOperation, 407>::serialize(stream, value.operation);
        if (!r) return stream.fail(r.error(), "operation");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoolAttributeData, Errc>
{
    ::bedrock::protocol::BoolAttributeData out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BoolAttributeOperation, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FloatAttributeData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.value);
    {
        auto r = Serializer<::bedrock::protocol::FloatAttributeOperation, 407>::serialize(stream, value.operation);
        if (!r) return stream.fail(r.error(), "operation");
    }
    stream.write<bool>(value.constraint_min_value.has_value());
    if (value.constraint_min_value.has_value()) {
        stream.write<float>((*value.constraint_min_value));
    }
    stream.write<bool>(value.constraint_max_value.has_value());
    if (value.constraint_max_value.has_value()) {
        stream.write<float>((*value.constraint_max_value));
    }
    return {};
}

auto Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatAttributeData, Errc>
{
    ::bedrock::protocol::FloatAttributeData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::FloatAttributeOperation, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "constraint_min_value");
        if (*present0) {
            out.constraint_min_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "constraint_min_value");
                (*out.constraint_min_value) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "constraint_max_value");
        if (*present0) {
            out.constraint_max_value.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "constraint_max_value");
                (*out.constraint_max_value) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ColorAttributeData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Color255RGBA, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    {
        auto r = Serializer<::bedrock::protocol::ColorAttributeOperation, 407>::serialize(stream, value.operation);
        if (!r) return stream.fail(r.error(), "operation");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ColorAttributeData, Errc>
{
    ::bedrock::protocol::ColorAttributeData out;
    {
        auto v = Serializer<::bedrock::protocol::Color255RGBA, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::ColorAttributeOperation, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StringAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.value);
    {
        auto r = Serializer<::bedrock::protocol::StringAttributeOperation, 2259>::serialize(stream, value.operation);
        if (!r) return stream.fail(r.error(), "operation");
    }
    return {};
}

auto Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StringAttributeData, Errc>
{
    ::bedrock::protocol::StringAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StringAttributeOperation, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "operation");
        out.operation = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ConstantAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute.index());
    switch (value.attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ConstantAttributeData, Errc>
{
    ::bedrock::protocol::v2225::ConstantAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "attribute");
        switch (*tag0) {
        case 0:
            out.attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<0>(out.attribute) = std::move(*v);
            }
            break;
        case 1:
            out.attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<1>(out.attribute) = std::move(*v);
            }
            break;
        case 2:
            out.attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<2>(out.attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "attribute");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ConstantAttributeData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ConstantAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute.index());
    switch (value.attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(stream, std::get<3>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ConstantAttributeData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ConstantAttributeData, Errc>
{
    ::bedrock::protocol::ConstantAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "attribute");
        switch (*tag0) {
        case 0:
            out.attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<0>(out.attribute) = std::move(*v);
            }
            break;
        case 1:
            out.attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<1>(out.attribute) = std::move(*v);
            }
            break;
        case 2:
            out.attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<2>(out.attribute) = std::move(*v);
            }
            break;
        case 3:
            out.attribute.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<3>(out.attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "attribute");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TransitionSettingsData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.total_transition_ticks);
    stream.writeVarInt<std::uint32_t>(value.current_transition_ticks);
    stream.writeVarInt<std::uint32_t>(value.easing);
    stream.write(value.clock_name);
    return {};
}

auto Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransitionSettingsData, Errc>
{
    ::bedrock::protocol::TransitionSettingsData out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "total_transition_ticks");
        out.total_transition_ticks = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "current_transition_ticks");
        out.current_transition_ticks = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "easing");
        out.easing = static_cast<::bedrock::protocol::EasingType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "clock_name");
        out.clock_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::TransitionAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.from_attribute.index());
    switch (value.from_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    }
    stream.writeVarInt<std::uint32_t>(value.to_attribute.index());
    switch (value.to_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    }
    {
        auto r = Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::TransitionAttributeData, Errc>
{
    ::bedrock::protocol::v2225::TransitionAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "from_attribute");
        switch (*tag0) {
        case 0:
            out.from_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<0>(out.from_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.from_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<1>(out.from_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.from_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<2>(out.from_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "from_attribute");
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "to_attribute");
        switch (*tag0) {
        case 0:
            out.to_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<0>(out.to_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.to_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<1>(out.to_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.to_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<2>(out.to_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "to_attribute");
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TransitionAttributeData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TransitionAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.from_attribute.index());
    switch (value.from_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(stream, std::get<3>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    }
    stream.writeVarInt<std::uint32_t>(value.to_attribute.index());
    switch (value.to_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(stream, std::get<3>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    }
    {
        auto r = Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::TransitionAttributeData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransitionAttributeData, Errc>
{
    ::bedrock::protocol::TransitionAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "from_attribute");
        switch (*tag0) {
        case 0:
            out.from_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<0>(out.from_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.from_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<1>(out.from_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.from_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<2>(out.from_attribute) = std::move(*v);
            }
            break;
        case 3:
            out.from_attribute.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<3>(out.from_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "from_attribute");
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "to_attribute");
        switch (*tag0) {
        case 0:
            out.to_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<0>(out.to_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.to_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<1>(out.to_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.to_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<2>(out.to_attribute) = std::move(*v);
            }
            break;
        case 3:
            out.to_attribute.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<3>(out.to_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "to_attribute");
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::TransitionSettingsData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseTransitionSettingsData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.total_transition_ticks);
    stream.writeVarInt<std::uint32_t>(value.current_transition_ticks);
    stream.writeVarInt<std::uint32_t>(value.easing);
    stream.write(value.clock_name);
    stream.writeVarInt<std::uint32_t>(value.local_transition_ticks);
    stream.write(value.noise_name);
    {
        auto r = Serializer<::bedrock::protocol::NoiseAlignment, 2193>::serialize(stream, value.noise_alignment);
        if (!r) return stream.fail(r.error(), "noise_alignment");
    }
    return {};
}

auto Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseTransitionSettingsData, Errc>
{
    ::bedrock::protocol::NoiseTransitionSettingsData out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "total_transition_ticks");
        out.total_transition_ticks = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "current_transition_ticks");
        out.current_transition_ticks = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "easing");
        out.easing = static_cast<::bedrock::protocol::EasingType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "clock_name");
        out.clock_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "local_transition_ticks");
        out.local_transition_ticks = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "noise_name");
        out.noise_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NoiseAlignment, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "noise_alignment");
        out.noise_alignment = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::NoiseTransitionAttributeData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::NoiseTransitionAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.from_attribute.index());
    switch (value.from_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    }
    stream.writeVarInt<std::uint32_t>(value.to_attribute.index());
    switch (value.to_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    }
    {
        auto r = Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::NoiseTransitionAttributeData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::NoiseTransitionAttributeData, Errc>
{
    ::bedrock::protocol::v2225::NoiseTransitionAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "from_attribute");
        switch (*tag0) {
        case 0:
            out.from_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<0>(out.from_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.from_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<1>(out.from_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.from_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<2>(out.from_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "from_attribute");
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "to_attribute");
        switch (*tag0) {
        case 0:
            out.to_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<0>(out.to_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.to_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<1>(out.to_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.to_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<2>(out.to_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "to_attribute");
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::NoiseTransitionAttributeData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseTransitionAttributeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.from_attribute.index());
    switch (value.from_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(stream, std::get<3>(value.from_attribute));
            if (!r) return stream.fail(r.error(), "from_attribute");
        }
        break;
    }
    stream.writeVarInt<std::uint32_t>(value.to_attribute.index());
    switch (value.to_attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::StringAttributeData, 2259>::serialize(stream, std::get<3>(value.to_attribute));
            if (!r) return stream.fail(r.error(), "to_attribute");
        }
        break;
    }
    {
        auto r = Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::NoiseTransitionAttributeData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseTransitionAttributeData, Errc>
{
    ::bedrock::protocol::NoiseTransitionAttributeData out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "from_attribute");
        switch (*tag0) {
        case 0:
            out.from_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<0>(out.from_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.from_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<1>(out.from_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.from_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<2>(out.from_attribute) = std::move(*v);
            }
            break;
        case 3:
            out.from_attribute.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "from_attribute");
                std::get<3>(out.from_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "from_attribute");
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "to_attribute");
        switch (*tag0) {
        case 0:
            out.to_attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<0>(out.to_attribute) = std::move(*v);
            }
            break;
        case 1:
            out.to_attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<1>(out.to_attribute) = std::move(*v);
            }
            break;
        case 2:
            out.to_attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<2>(out.to_attribute) = std::move(*v);
            }
            break;
        case 3:
            out.to_attribute.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::StringAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_attribute");
                std::get<3>(out.to_attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "to_attribute");
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EnvironmentAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.from_attribute.has_value());
    if (value.from_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.from_attribute).index());
        switch ((*value.from_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.attribute.index());
    switch (value.attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    }
    stream.write<bool>(value.to_attribute.has_value());
    if (value.to_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.to_attribute).index());
        switch ((*value.to_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        }
    }
    stream.write<std::uint32_t>(value.current_transition_ticks);
    stream.write<std::uint32_t>(value.total_transition_ticks);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.easing);
        if (!r) return stream.fail(r.error(), "easing");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EnvironmentAttributeData, Errc>
{
    ::bedrock::protocol::v407::EnvironmentAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "from_attribute");
        if (*present0) {
            out.from_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "from_attribute");
                switch (*tag0) {
                case 0:
                    (*out.from_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<0>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.from_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<1>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.from_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<2>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "from_attribute");
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "attribute");
        switch (*tag0) {
        case 0:
            out.attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<0>(out.attribute) = std::move(*v);
            }
            break;
        case 1:
            out.attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<1>(out.attribute) = std::move(*v);
            }
            break;
        case 2:
            out.attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<2>(out.attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "attribute");
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "to_attribute");
        if (*present0) {
            out.to_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "to_attribute");
                switch (*tag0) {
                case 0:
                    (*out.to_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<0>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.to_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<1>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.to_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<2>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "to_attribute");
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "current_transition_ticks");
        out.current_transition_ticks = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "total_transition_ticks");
        out.total_transition_ticks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "easing");
        out.easing = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::EnvironmentAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.from_attribute.has_value());
    if (value.from_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.from_attribute).index());
        switch ((*value.from_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.attribute.index());
    switch (value.attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    }
    stream.write<bool>(value.to_attribute.has_value());
    if (value.to_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.to_attribute).index());
        switch ((*value.to_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        }
    }
    stream.write<std::uint32_t>(value.current_transition_ticks);
    stream.write<std::uint32_t>(value.total_transition_ticks);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.easing);
        if (!r) return stream.fail(r.error(), "easing");
    }
    stream.write<std::uint32_t>(value.local_transition_ticks);
    stream.write<bool>(value.noise_transition);
    return {};
}

auto Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::EnvironmentAttributeData, Errc>
{
    ::bedrock::protocol::v1001::EnvironmentAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "from_attribute");
        if (*present0) {
            out.from_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "from_attribute");
                switch (*tag0) {
                case 0:
                    (*out.from_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<0>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.from_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<1>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.from_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<2>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "from_attribute");
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "attribute");
        switch (*tag0) {
        case 0:
            out.attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<0>(out.attribute) = std::move(*v);
            }
            break;
        case 1:
            out.attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<1>(out.attribute) = std::move(*v);
            }
            break;
        case 2:
            out.attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<2>(out.attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "attribute");
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "to_attribute");
        if (*present0) {
            out.to_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "to_attribute");
                switch (*tag0) {
                case 0:
                    (*out.to_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<0>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.to_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<1>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.to_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<2>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "to_attribute");
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "current_transition_ticks");
        out.current_transition_ticks = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "total_transition_ticks");
        out.total_transition_ticks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "easing");
        out.easing = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "local_transition_ticks");
        out.local_transition_ticks = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "noise_transition");
        out.noise_transition = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::EnvironmentAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.from_attribute.has_value());
    if (value.from_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.from_attribute).index());
        switch ((*value.from_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.from_attribute)));
                if (!r) return stream.fail(r.error(), "from_attribute");
            }
            break;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.attribute.index());
    switch (value.attribute.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>(value.attribute));
            if (!r) return stream.fail(r.error(), "attribute");
        }
        break;
    }
    stream.write<bool>(value.to_attribute.has_value());
    if (value.to_attribute.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.to_attribute).index());
        switch ((*value.to_attribute).index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::BoolAttributeData, 407>::serialize(stream, std::get<0>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::FloatAttributeData, 407>::serialize(stream, std::get<1>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::ColorAttributeData, 407>::serialize(stream, std::get<2>((*value.to_attribute)));
                if (!r) return stream.fail(r.error(), "to_attribute");
            }
            break;
        }
    }
    stream.write<std::uint32_t>(value.current_transition_ticks);
    stream.write<std::uint32_t>(value.total_transition_ticks);
    {
        auto r = Serializer<::bedrock::protocol::EasingType, 407>::serialize(stream, value.easing);
        if (!r) return stream.fail(r.error(), "easing");
    }
    stream.write<std::uint32_t>(value.local_transition_ticks);
    stream.write<bool>(value.noise_transition);
    {
        auto r = Serializer<::bedrock::protocol::NoiseAlignment, 2193>::serialize(stream, value.noise_alignment);
        if (!r) return stream.fail(r.error(), "noise_alignment");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::EnvironmentAttributeData, Errc>
{
    ::bedrock::protocol::v2193::EnvironmentAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "from_attribute");
        if (*present0) {
            out.from_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "from_attribute");
                switch (*tag0) {
                case 0:
                    (*out.from_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<0>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.from_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<1>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.from_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "from_attribute");
                        std::get<2>((*out.from_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "from_attribute");
                }
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "attribute");
        switch (*tag0) {
        case 0:
            out.attribute.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<0>(out.attribute) = std::move(*v);
            }
            break;
        case 1:
            out.attribute.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<1>(out.attribute) = std::move(*v);
            }
            break;
        case 2:
            out.attribute.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute");
                std::get<2>(out.attribute) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "attribute");
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "to_attribute");
        if (*present0) {
            out.to_attribute.emplace();
            {
                auto tag0 = stream.readVarInt<std::uint32_t>();
                if (!tag0) return stream.fail(tag0.error(), "to_attribute");
                switch (*tag0) {
                case 0:
                    (*out.to_attribute).emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::BoolAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<0>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 1:
                    (*out.to_attribute).emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::FloatAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<1>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                case 2:
                    (*out.to_attribute).emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::ColorAttributeData, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "to_attribute");
                        std::get<2>((*out.to_attribute)) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "to_attribute");
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "current_transition_ticks");
        out.current_transition_ticks = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "total_transition_ticks");
        out.total_transition_ticks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::EasingType, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "easing");
        out.easing = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "local_transition_ticks");
        out.local_transition_ticks = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "noise_transition");
        out.noise_transition = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NoiseAlignment, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "noise_alignment");
        out.noise_alignment = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::EnvironmentAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.payload.index());
    switch (value.payload.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225>::serialize(stream, std::get<0>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225>::serialize(stream, std::get<1>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v2225::NoiseTransitionAttributeData, 2225>::serialize(stream, std::get<2>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::EnvironmentAttributeData, Errc>
{
    ::bedrock::protocol::v2225::EnvironmentAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "payload");
        switch (*tag0) {
        case 0:
            out.payload.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v2225::ConstantAttributeData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<0>(out.payload) = std::move(*v);
            }
            break;
        case 1:
            out.payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v2225::TransitionAttributeData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<1>(out.payload) = std::move(*v);
            }
            break;
        case 2:
            out.payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v2225::NoiseTransitionAttributeData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<2>(out.payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EnvironmentAttributeData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.payload.index());
    switch (value.payload.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::ConstantAttributeData, 2259>::serialize(stream, std::get<0>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::TransitionAttributeData, 2259>::serialize(stream, std::get<1>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::NoiseTransitionAttributeData, 2259>::serialize(stream, std::get<2>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnvironmentAttributeData, Errc>
{
    ::bedrock::protocol::EnvironmentAttributeData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "payload");
        switch (*tag0) {
        case 0:
            out.payload.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::ConstantAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<0>(out.payload) = std::move(*v);
            }
            break;
        case 1:
            out.payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::TransitionAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<1>(out.payload) = std::move(*v);
            }
            break;
        case 2:
            out.payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::NoiseTransitionAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<2>(out.payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeLayerSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.weight.index());
    switch (value.weight.index()) {
    case 0:
        stream.write<float>(std::get<0>(value.weight));
        break;
    case 1:
        stream.write(std::get<1>(value.weight));
        break;
    }
    stream.write<bool>(value.enabled);
    stream.write<bool>(value.transitions_paused);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeLayerSettings, Errc>
{
    ::bedrock::protocol::v407::AttributeLayerSettings out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "weight");
        switch (*tag0) {
        case 0:
            out.weight.emplace<0>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "weight");
                std::get<0>(out.weight) = *v;
            }
            break;
        case 1:
            out.weight.emplace<1>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "weight");
                std::get<1>(out.weight) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "weight");
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "transitions_paused");
        out.transitions_paused = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeLayerSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.priority);
    stream.write<float>(value.weight);
    stream.write<bool>(value.enabled);
    stream.write<bool>(value.transitions_paused);
    return {};
}

auto Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeLayerSettings, Errc>
{
    ::bedrock::protocol::AttributeLayerSettings out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "weight");
        out.weight = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "transitions_paused");
        out.transitions_paused = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AttributeLayerData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AttributeLayerData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AttributeLayerData, Errc>
{
    ::bedrock::protocol::v407::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::AttributeLayerData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::AttributeLayerData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::AttributeLayerData, Errc>
{
    ::bedrock::protocol::v975::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.noise_name.has_value());
    if (value.noise_name.has_value()) {
        stream.write((*value.noise_name));
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::AttributeLayerData, Errc>
{
    ::bedrock::protocol::v1001::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "noise_name");
        if (*present0) {
            out.noise_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "noise_name");
                (*out.noise_name) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.noise_name.has_value());
    if (value.noise_name.has_value()) {
        stream.write((*value.noise_name));
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::AttributeLayerData, Errc>
{
    ::bedrock::protocol::v2193::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "noise_name");
        if (*present0) {
            out.noise_name.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "noise_name");
                (*out.noise_name) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AttributeLayerData, Errc>
{
    ::bedrock::protocol::v2225::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AttributeLayerData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AttributeLayerData &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::AttributeLayerData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttributeLayerData, Errc>
{
    ::bedrock::protocol::AttributeLayerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::v407::AttributeLayerData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::v407::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::AttributeLayerData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::v975::AttributeLayerData, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::v975::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v975::AttributeLayerData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::v1001::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v1001::AttributeLayerData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::v2193::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2193::AttributeLayerData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::v2225::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2225::AttributeLayerData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributeLayersData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.attribute_layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attribute_layers) {
        {
            auto r = Serializer<::bedrock::protocol::AttributeLayerData, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attribute_layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributeLayersData, Errc>
{
    ::bedrock::protocol::UpdateAttributeLayersData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attribute_layers");
        out.attribute_layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attribute_layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AttributeLayerData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attribute_layers", i0);
                out.attribute_layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::serialize(stream, value.attribute_layer_settings);
        if (!r) return stream.fail(r.error(), "attribute_layer_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, Errc>
{
    ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AttributeLayerSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "attribute_layer_settings");
        out.attribute_layer_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributeLayerSettingsData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::serialize(stream, value.attribute_layer_settings);
        if (!r) return stream.fail(r.error(), "attribute_layer_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributeLayerSettingsData, Errc>
{
    ::bedrock::protocol::UpdateAttributeLayerSettingsData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AttributeLayerSettings, 975>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "attribute_layer_settings");
        out.attribute_layer_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::v407::UpdateEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EnvironmentAttributeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v1001::EnvironmentAttributeData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2193::EnvironmentAttributeData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2225::EnvironmentAttributeData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::UpdateEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::EnvironmentAttributeData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveEnvironmentAttributesData &value) -> std::expected<void, Errc>
{
    stream.write(value.layer_name);
    stream.writeVarInt<std::int32_t>(value.layer_dimension_id);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (const auto &e0 : value.attributes) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveEnvironmentAttributesData, Errc>
{
    ::bedrock::protocol::RemoveEnvironmentAttributesData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "layer_name");
        out.layer_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "layer_dimension_id");
        out.layer_dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v407::UpdateAttributeLayersData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v975::UpdateAttributeLayersData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::UpdateEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::UpdateAttributeLayersData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v2193::UpdateAttributeLayersData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::v2225::UpdateAttributeLayersData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, Errc>
{
    ::bedrock::protocol::ClientboundAttributeLayerSyncPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayersData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateAttributeLayerSettingsData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::UpdateEnvironmentAttributesData, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

}  // namespace bedrock::protocol
