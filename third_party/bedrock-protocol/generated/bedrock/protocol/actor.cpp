#include <bedrock/protocol/actor.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::DataItemBytePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemBytePayload &value) -> std::expected<void, Errc>
{
    stream.write<std::int8_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemBytePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemBytePayload, Errc>
{
    ::bedrock::protocol::DataItemBytePayload out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemBytePayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemBytePayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Byte);
    stream.write<std::int8_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemBytePayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemBytePayload, Errc>
{
    ::bedrock::protocol::DataItemBytePayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Byte)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemShortPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemShortPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemShortPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemShortPayload, Errc>
{
    ::bedrock::protocol::DataItemShortPayload out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemShortPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemShortPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Short);
    stream.write<std::int16_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemShortPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemShortPayload, Errc>
{
    ::bedrock::protocol::DataItemShortPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Short)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemIntPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemIntPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemIntPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemIntPayload, Errc>
{
    ::bedrock::protocol::DataItemIntPayload out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemIntPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemIntPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Int);
    stream.writeVarInt<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemIntPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemIntPayload, Errc>
{
    ::bedrock::protocol::DataItemIntPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Int)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemFloatPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemFloatPayload &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemFloatPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemFloatPayload, Errc>
{
    ::bedrock::protocol::DataItemFloatPayload out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemFloatPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemFloatPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Float);
    stream.write<float>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemFloatPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemFloatPayload, Errc>
{
    ::bedrock::protocol::DataItemFloatPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Float)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemStringPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemStringPayload &value) -> std::expected<void, Errc>
{
    stream.write(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemStringPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemStringPayload, Errc>
{
    ::bedrock::protocol::DataItemStringPayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemStringPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemStringPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::String);
    stream.write(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemStringPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemStringPayload, Errc>
{
    ::bedrock::protocol::DataItemStringPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::String)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemCompoundTagPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemCompoundTagPayload, Errc>
{
    ::bedrock::protocol::DataItemCompoundTagPayload out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemCompoundTagPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::CompoundTag);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2168>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemCompoundTagPayload, Errc>
{
    ::bedrock::protocol::DataItemCompoundTagPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::CompoundTag)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemPosPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemPosPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemPosPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemPosPayload, Errc>
{
    ::bedrock::protocol::DataItemPosPayload out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemPosPayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemPosPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Pos);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemPosPayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemPosPayload, Errc>
{
    ::bedrock::protocol::DataItemPosPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Pos)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemInt64Payload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemInt64Payload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemInt64Payload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemInt64Payload, Errc>
{
    ::bedrock::protocol::DataItemInt64Payload out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemInt64Payload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemInt64Payload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Int64);
    stream.writeVarInt<std::int64_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::DataItemInt64Payload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemInt64Payload, Errc>
{
    ::bedrock::protocol::DataItemInt64Payload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Int64)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemVec3Payload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemVec3Payload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemVec3Payload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemVec3Payload, Errc>
{
    ::bedrock::protocol::DataItemVec3Payload out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemVec3Payload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemVec3Payload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::DataItemType::Vec3);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.value);
        if (!r) return stream.fail(r.error(), "value");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemVec3Payload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemVec3Payload, Errc>
{
    ::bedrock::protocol::DataItemVec3Payload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::DataItemType::Vec3)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "value");
        out.value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.id);
    stream.writeVarInt<std::uint32_t>(value.payload.index());
    switch (value.payload.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DataItemBytePayload, 407>::serialize(stream, std::get<0>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::DataItemShortPayload, 407>::serialize(stream, std::get<1>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::DataItemIntPayload, 407>::serialize(stream, std::get<2>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::DataItemFloatPayload, 407>::serialize(stream, std::get<3>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::DataItemStringPayload, 407>::serialize(stream, std::get<4>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407>::serialize(stream, std::get<5>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::DataItemPosPayload, 407>::serialize(stream, std::get<6>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::DataItemInt64Payload, 407>::serialize(stream, std::get<7>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::DataItemVec3Payload, 407>::serialize(stream, std::get<8>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemEntry, Errc>
{
    ::bedrock::protocol::DataItemEntry out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "payload");
        switch (*tag0) {
        case 0:
            out.payload.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemBytePayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<0>(out.payload) = std::move(*v);
            }
            break;
        case 1:
            out.payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemShortPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<1>(out.payload) = std::move(*v);
            }
            break;
        case 2:
            out.payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemIntPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<2>(out.payload) = std::move(*v);
            }
            break;
        case 3:
            out.payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemFloatPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<3>(out.payload) = std::move(*v);
            }
            break;
        case 4:
            out.payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemStringPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<4>(out.payload) = std::move(*v);
            }
            break;
        case 5:
            out.payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<5>(out.payload) = std::move(*v);
            }
            break;
        case 6:
            out.payload.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemPosPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<6>(out.payload) = std::move(*v);
            }
            break;
        case 7:
            out.payload.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemInt64Payload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<7>(out.payload) = std::move(*v);
            }
            break;
        case 8:
            out.payload.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemVec3Payload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<8>(out.payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataItemEntry, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.id);
    stream.writeVarInt<std::uint32_t>(value.payload.index());
    switch (value.payload.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::DataItemBytePayload, 2168>::serialize(stream, std::get<0>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::DataItemShortPayload, 2168>::serialize(stream, std::get<1>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::DataItemIntPayload, 2168>::serialize(stream, std::get<2>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::DataItemFloatPayload, 2168>::serialize(stream, std::get<3>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::DataItemStringPayload, 2168>::serialize(stream, std::get<4>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168>::serialize(stream, std::get<5>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::DataItemPosPayload, 2168>::serialize(stream, std::get<6>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::DataItemInt64Payload, 2168>::serialize(stream, std::get<7>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::DataItemVec3Payload, 2168>::serialize(stream, std::get<8>(value.payload));
            if (!r) return stream.fail(r.error(), "payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataItemEntry, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemEntry, Errc>
{
    ::bedrock::protocol::DataItemEntry out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "payload");
        switch (*tag0) {
        case 0:
            out.payload.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemBytePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<0>(out.payload) = std::move(*v);
            }
            break;
        case 1:
            out.payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemShortPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<1>(out.payload) = std::move(*v);
            }
            break;
        case 2:
            out.payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemIntPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<2>(out.payload) = std::move(*v);
            }
            break;
        case 3:
            out.payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemFloatPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<3>(out.payload) = std::move(*v);
            }
            break;
        case 4:
            out.payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemStringPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<4>(out.payload) = std::move(*v);
            }
            break;
        case 5:
            out.payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<5>(out.payload) = std::move(*v);
            }
            break;
        case 6:
            out.payload.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemPosPayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<6>(out.payload) = std::move(*v);
            }
            break;
        case 7:
            out.payload.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemInt64Payload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<7>(out.payload) = std::move(*v);
            }
            break;
        case 8:
            out.payload.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::DataItemVec3Payload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "payload");
                std::get<8>(out.payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SynchedActorData_nested::CopyableDataList &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.data) {
        {
            auto r = Serializer<::bedrock::protocol::DataItemEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, Errc>
{
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "data");
        out.data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::DataItemEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data", i0);
                out.data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SynchedActorData_nested::CopyableDataList &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.data) {
        {
            auto r = Serializer<::bedrock::protocol::DataItemEntry, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, Errc>
{
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "data");
        out.data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::DataItemEntry, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data", i0);
                out.data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.property_index);
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry, Errc>
{
    ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "property_index");
        out.property_index = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.property_index);
    stream.write<float>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, Errc>
{
    ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "property_index");
        out.property_index = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PropertySyncData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.int_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.int_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry, 557>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "int_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.float_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.float_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "float_entries", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PropertySyncData, Errc>
{
    ::bedrock::protocol::PropertySyncData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "int_entries");
        out.int_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.int_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry, 557>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "int_entries", i0);
                out.int_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "float_entries");
        out.float_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.float_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry, 557>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "float_entries", i0);
                out.float_entries.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncedAttribute &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<float>(value.min_value);
    stream.write<float>(value.current_value);
    stream.write<float>(value.max_value);
    return {};
}

auto Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncedAttribute, Errc>
{
    ::bedrock::protocol::SyncedAttribute out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "current_value");
        out.current_value = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorLink &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.a);
    stream.writeVarInt<std::int64_t>(value.b);
    stream.write<std::uint8_t>(value.type);
    stream.write<bool>(value.immediate);
    stream.write<bool>(value.passenger_initiated);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorLink, Errc>
{
    ::bedrock::protocol::v407::ActorLink out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "a");
        out.a = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "b");
        out.b = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ActorLinkType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "immediate");
        out.immediate = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "passenger_initiated");
        out.passenger_initiated = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorLink, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorLink &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.a);
    stream.writeVarInt<std::int64_t>(value.b);
    stream.write<std::uint8_t>(value.type);
    stream.write<bool>(value.immediate);
    stream.write<bool>(value.passenger_initiated);
    stream.write<float>(value.vehicle_angular_velocity);
    return {};
}

auto Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorLink, Errc>
{
    ::bedrock::protocol::ActorLink out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "a");
        out.a = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "b");
        out.b = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::ActorLinkType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "immediate");
        out.immediate = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "passenger_initiated");
        out.passenger_initiated = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "vehicle_angular_velocity");
        out.vehicle_angular_velocity = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PassengerOfBlockArguments &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.offset);
        if (!r) return stream.fail(r.error(), "offset");
    }
    stream.write<float>(value.rotation);
    stream.write<float>(value.rotation_limit);
    stream.write<std::uint8_t>(value.emote);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PassengerOfBlockArguments, Errc>
{
    ::bedrock::protocol::v407::PassengerOfBlockArguments out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "offset");
        out.offset = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation_limit");
        out.rotation_limit = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "emote");
        out.emote = static_cast<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PassengerOfBlockArguments &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.offset);
        if (!r) return stream.fail(r.error(), "offset");
    }
    stream.write<float>(value.rotation);
    stream.write<float>(value.rotation_limit);
    stream.write<std::uint8_t>(value.emote);
    stream.write<std::uint64_t>(value.block_type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2259>::serialize(stream, value.pack_uuid);
        if (!r) return stream.fail(r.error(), "pack_uuid");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PassengerOfBlockArguments, Errc>
{
    ::bedrock::protocol::PassengerOfBlockArguments out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "offset");
        out.offset = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rotation_limit");
        out.rotation_limit = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "emote");
        out.emote = static_cast<::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType>(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "block_type");
        out.block_type = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_uuid");
        out.pack_uuid = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddActorPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddActorPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddActorPacket, Errc>
{
    ::bedrock::protocol::v407::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::AddActorPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v534::AddActorPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::AddActorPacket, Errc>
{
    ::bedrock::protocol::v534::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::AddActorPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v557::AddActorPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::AddActorPacket, Errc>
{
    ::bedrock::protocol::v557::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::AddActorPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::AddActorPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddActorPacket, Errc>
{
    ::bedrock::protocol::v712::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::AddActorPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::AddActorPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddActorPacket, Errc>
{
    ::bedrock::protocol::v712::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::AddActorPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::AddActorPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AddActorPacket, Errc>
{
    ::bedrock::protocol::v2225::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddActorPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.actor_type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rotation);
    stream.write<float>(value.y_body_rotation);
    stream.writeVarInt<std::uint32_t>(value.attributes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.attributes) {
        {
            auto r = Serializer<::bedrock::protocol::SyncedAttribute, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "attributes", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::AddActorPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddActorPacket, Errc>
{
    ::bedrock::protocol::AddActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_type");
        out.actor_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rotation");
        out.y_head_rotation = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_body_rotation");
        out.y_body_rotation = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "attributes");
        out.attributes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.attributes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncedAttribute, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attributes", i0);
                out.attributes.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetActorDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.packed_items);
        if (!r) return stream.fail(r.error(), "packed_items");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetActorDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorDataPacket, Errc>
{
    ::bedrock::protocol::v407::SetActorDataPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "packed_items");
        out.packed_items = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::SetActorDataPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SetActorDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.packed_items);
        if (!r) return stream.fail(r.error(), "packed_items");
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v419::SetActorDataPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SetActorDataPacket, Errc>
{
    ::bedrock::protocol::v419::SetActorDataPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "packed_items");
        out.packed_items = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetActorDataPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.packed_items);
        if (!r) return stream.fail(r.error(), "packed_items");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::SetActorDataPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorDataPacket, Errc>
{
    ::bedrock::protocol::SetActorDataPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "packed_items");
        out.packed_items = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetActorDataPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.packed_items);
        if (!r) return stream.fail(r.error(), "packed_items");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::SetActorDataPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorDataPacket, Errc>
{
    ::bedrock::protocol::SetActorDataPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "packed_items");
        out.packed_items = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 407>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 408>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 408>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 422>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 422>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 486>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 486>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 503>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 503>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 527>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 527>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 534>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 534>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 560>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 560>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 649>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 649>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 662>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 662>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 685>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 685>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 766>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 766>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 800>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 800>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 827>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 827>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 898>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 898>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 924>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 924>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 975>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 975>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 2168>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 2168>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLastHurtByPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 2225>(value.last_hurt_by);
        if (!n) return stream.fail(n.error(), "last_hurt_by");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetLastHurtByPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLastHurtByPacket, Errc>
{
    ::bedrock::protocol::SetLastHurtByPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "last_hurt_by");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "last_hurt_by");
        out.last_hurt_by = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::RemoveActorPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    return {};
}

auto Serializer<::bedrock::protocol::RemoveActorPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveActorPacket, Errc>
{
    ::bedrock::protocol::RemoveActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorPickRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorPickRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.id);
    stream.write<std::uint8_t>(value.max_slots);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorPickRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorPickRequestPacket, Errc>
{
    ::bedrock::protocol::v407::ActorPickRequestPacket out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "max_slots");
        out.max_slots = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorPickRequestPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorPickRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.id);
    stream.write<std::uint8_t>(value.max_slots);
    stream.write<bool>(value.with_data);
    return {};
}

auto Serializer<::bedrock::protocol::ActorPickRequestPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorPickRequestPacket, Errc>
{
    ::bedrock::protocol::ActorPickRequestPacket out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "max_slots");
        out.max_slots = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "with_data");
        out.with_data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddBehaviorTreePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddBehaviorTreePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.json_input);
    return {};
}

auto Serializer<::bedrock::protocol::AddBehaviorTreePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddBehaviorTreePacket, Errc>
{
    ::bedrock::protocol::AddBehaviorTreePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "json_input");
        out.json_input = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::TakeItemActorPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TakeItemActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.item_id);
    stream.writeVarInt<std::uint64_t>(value.actor_id);
    return {};
}

auto Serializer<::bedrock::protocol::TakeItemActorPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TakeItemActorPacket, Errc>
{
    ::bedrock::protocol::TakeItemActorPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddPaintingPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPaintingPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dir);
    stream.write(value.motif);
    return {};
}

auto Serializer<::bedrock::protocol::AddPaintingPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPaintingPacket, Errc>
{
    ::bedrock::protocol::AddPaintingPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dir");
        out.dir = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "motif");
        out.motif = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 407>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 407>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 465>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 465>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 503>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 503>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 534>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 534>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 622>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 622>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 859>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 859>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 898>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ActorEventPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>
{
    ::bedrock::protocol::v407::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 898>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorEventPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorEvent, 975>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write<bool>(value.fire_at_position.has_value());
    if (value.fire_at_position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.fire_at_position));
            if (!r) return stream.fail(r.error(), "fire_at_position");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ActorEventPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorEventPacket, Errc>
{
    ::bedrock::protocol::ActorEventPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::ActorEvent, 975>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fire_at_position");
        if (*present0) {
            out.fire_at_position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fire_at_position");
                (*out.fire_at_position) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetActorLinkPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorLinkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, value.link);
        if (!r) return stream.fail(r.error(), "link");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetActorLinkPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorLinkPacket, Errc>
{
    ::bedrock::protocol::v407::SetActorLinkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "link");
        out.link = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetActorLinkPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorLinkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, value.link);
        if (!r) return stream.fail(r.error(), "link");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetActorLinkPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorLinkPacket, Errc>
{
    ::bedrock::protocol::SetActorLinkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "link");
        out.link = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::SetPassengerOfBlockPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.passenger);
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::SetPassengerOfBlockPacket, Errc>
{
    ::bedrock::protocol::v2225::SetPassengerOfBlockPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "passenger");
        out.passenger = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPassengerOfBlockPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPassengerOfBlockPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.passenger);
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPassengerOfBlockPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPassengerOfBlockPacket, Errc>
{
    ::bedrock::protocol::SetPassengerOfBlockPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "passenger");
        out.passenger = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ActorSwingSource, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::ActorSwingSource value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::ActorSwingSource, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::ActorSwingSource, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorSwingSource, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::ActorSwingSource, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::v407::AnimatePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.action);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    if (((value.action) & (128)) != (0)) {
        stream.write<float>(value.data);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AnimatePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatePacket, Errc>
{
    ::bedrock::protocol::v407::AnimatePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    if (((out.action) & (128)) != (0)) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "data");
            out.data = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AnimatePacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.action);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    for (std::size_t copy = 0; copy < static_cast<std::size_t>((((value.action) & (128)) != (0)) ? (2) : (1)); ++copy) {
        stream.write<float>(value.data);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AnimatePacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatePacket, Errc>
{
    ::bedrock::protocol::v407::AnimatePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    for (std::size_t copy = 0; copy < static_cast<std::size_t>((((out.action) & (128)) != (0)) ? (2) : (1)); ++copy) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "data");
            out.data = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::AnimatePacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::AnimatePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::AnimatePacket_nested::Action, 800>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<float>(value.data);
    stream.write<bool>(value.swing_source.has_value());
    if (value.swing_source.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ActorSwingSource, 407>::serialize(stream, (*value.swing_source));
            if (!r) return stream.fail(r.error(), "swing_source");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::AnimatePacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::AnimatePacket, Errc>
{
    ::bedrock::protocol::v898::AnimatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::AnimatePacket_nested::Action, 800>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "swing_source");
        if (*present0) {
            out.swing_source.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ActorSwingSource, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "swing_source");
                (*out.swing_source) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimatePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimatePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::AnimatePacket_nested::Action, 800>(value.action);
        if (!n) return stream.fail(n.error(), "action");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<float>(value.data);
    stream.write<bool>(value.swing_source.has_value());
    if (value.swing_source.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ActorSwingSource, 407>::serialize(stream, (*value.swing_source));
            if (!r) return stream.fail(r.error(), "swing_source");
        }
    }
    stream.write<std::uint8_t>(value.hand_slot);
    return {};
}

auto Serializer<::bedrock::protocol::AnimatePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimatePacket, Errc>
{
    ::bedrock::protocol::AnimatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        const auto e = detail::to_value<::bedrock::protocol::AnimatePacket_nested::Action, 800>(*v);
        if (!e) return stream.fail(e.error(), "action");
        out.action = *e;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "swing_source");
        if (*present0) {
            out.swing_source.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ActorSwingSource, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "swing_source");
                (*out.swing_source) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "hand_slot");
        out.hand_slot = static_cast<::bedrock::protocol::HandSlot>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SpawnExperienceOrbPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnExperienceOrbPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.xp_value);
    return {};
}

auto Serializer<::bedrock::protocol::SpawnExperienceOrbPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnExperienceOrbPacket, Errc>
{
    ::bedrock::protocol::SpawnExperienceOrbPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xp_value");
        out.xp_value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AvailableActorIdentifiersPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableActorIdentifiersPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.identifier_list);
        if (!r) return stream.fail(r.error(), "identifier_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::AvailableActorIdentifiersPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableActorIdentifiersPacket, Errc>
{
    ::bedrock::protocol::AvailableActorIdentifiersPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "identifier_list");
        out.identifier_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncActorPropertyPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncActorPropertyPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 440>::serialize(stream, value.property_data);
        if (!r) return stream.fail(r.error(), "property_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncActorPropertyPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncActorPropertyPacket, Errc>
{
    ::bedrock::protocol::SyncActorPropertyPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "property_data");
        out.property_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChangeMobPropertyPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeMobPropertyPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write(value.prop_name);
    stream.write<bool>(value.bool_component_val);
    stream.write(value.string_component_val);
    stream.writeVarInt<std::int32_t>(value.int_component_val);
    stream.write<float>(value.float_component_val);
    return {};
}

auto Serializer<::bedrock::protocol::ChangeMobPropertyPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeMobPropertyPacket, Errc>
{
    ::bedrock::protocol::ChangeMobPropertyPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "prop_name");
        out.prop_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bool_component_val");
        out.bool_component_val = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "string_component_val");
        out.string_component_val = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "int_component_val");
        out.int_component_val = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "float_component_val");
        out.float_component_val = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::AnimateEntityPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::AnimateEntityPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::v419::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 465>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 465>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 471>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 471>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 486>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 486>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 503>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 503>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 567>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 567>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 589>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 589>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 618>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 618>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 622>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 622>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 630>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 630>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    {
        const auto n = detail::to_number<::bedrock::protocol::MolangVersion, 662>(value.stop_expression_version);
        if (!n) return stream.fail(n.error(), "stop_expression_version");
        stream.write<std::int32_t>(*n);
    }
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
        const auto e = detail::to_value<::bedrock::protocol::MolangVersion, 662>(n);
        if (!e) return stream.fail(e.error(), "stop_expression_version");
        out.stop_expression_version = *e;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimateEntityPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.animation);
    stream.write(value.next_state);
    stream.write(value.stop_expression);
    stream.write<std::int32_t>(value.stop_expression_version);
    stream.write(value.controller);
    stream.write<float>(value.blend_out_time);
    stream.writeVarInt<std::uint32_t>(value.runtime_ids.size());
    for (const auto &e0 : value.runtime_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnimateEntityPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimateEntityPacket, Errc>
{
    ::bedrock::protocol::AnimateEntityPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "animation");
        out.animation = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "next_state");
        out.next_state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "stop_expression");
        out.stop_expression = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stop_expression_version");
        out.stop_expression_version = static_cast<::bedrock::protocol::MolangVersion>(*v);
        if (static_cast<std::int32_t>(out.stop_expression_version) != *v) return stream.fail(Errc::out_of_range, "stop_expression_version");
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "controller");
        out.controller = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blend_out_time");
        out.blend_out_time = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "runtime_ids");
        out.runtime_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.runtime_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "runtime_ids", i0);
                out.runtime_ids.back() = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NpcRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NpcRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    stream.write<std::uint8_t>(value.type);
    stream.write(value.actions);
    stream.write<std::uint8_t>(value.action_index);
    return {};
}

auto Serializer<::bedrock::protocol::v407::NpcRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NpcRequestPacket, Errc>
{
    ::bedrock::protocol::v407::NpcRequestPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::NpcRequestPacket_nested::RequestType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actions");
        out.actions = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_index");
        out.action_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::NpcRequestPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NpcRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    stream.write<std::uint8_t>(value.type);
    stream.write(value.actions);
    stream.write<std::uint8_t>(value.action_index);
    stream.write(value.scene_name);
    return {};
}

auto Serializer<::bedrock::protocol::NpcRequestPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NpcRequestPacket, Errc>
{
    ::bedrock::protocol::NpcRequestPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::NpcRequestPacket_nested::RequestType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actions");
        out.actions = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action_index");
        out.action_index = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scene_name");
        out.scene_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::NpcDialoguePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NpcDialoguePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.npc_id);
    stream.writeVarInt<std::int32_t>(value.npc_dialogue_action_type);
    stream.write(value.dialogue);
    stream.write(value.scene_name);
    stream.write(value.npc_name);
    stream.write(value.action_json);
    return {};
}

auto Serializer<::bedrock::protocol::NpcDialoguePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NpcDialoguePacket, Errc>
{
    ::bedrock::protocol::NpcDialoguePacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "npc_id");
        out.npc_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.npc_id) != *v) return stream.fail(Errc::out_of_range, "npc_id");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "npc_dialogue_action_type");
        out.npc_dialogue_action_type = static_cast<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "dialogue");
        out.dialogue = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scene_name");
        out.scene_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "npc_name");
        out.npc_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "action_json");
        out.action_json = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddItemActorPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddItemActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.is_from_fishing);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddItemActorPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddItemActorPacket, Errc>
{
    ::bedrock::protocol::v407::AddItemActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_fishing");
        out.is_from_fishing = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddItemActorPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddItemActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.is_from_fishing);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddItemActorPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddItemActorPacket, Errc>
{
    ::bedrock::protocol::v407::AddItemActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_fishing");
        out.is_from_fishing = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::AddItemActorPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::AddItemActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.is_from_fishing);
    return {};
}

auto Serializer<::bedrock::protocol::v431::AddItemActorPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::AddItemActorPacket, Errc>
{
    ::bedrock::protocol::v431::AddItemActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_fishing");
        out.is_from_fishing = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddItemActorPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddItemActorPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.item);
        if (!r) return stream.fail(r.error(), "item");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.is_from_fishing);
    return {};
}

auto Serializer<::bedrock::protocol::AddItemActorPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddItemActorPacket, Errc>
{
    ::bedrock::protocol::AddItemActorPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "item");
        out.item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_fishing");
        out.is_from_fishing = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
