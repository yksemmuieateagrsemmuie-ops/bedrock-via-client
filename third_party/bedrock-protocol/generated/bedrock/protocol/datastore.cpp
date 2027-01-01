#include <bedrock/protocol/datastore.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::DataStoreUpdate &value) -> std::expected<void, Errc>
{
    stream.write(value.data_store_name);
    stream.write(value.property);
    stream.write(value.path);
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        stream.write<double>(std::get<0>(value.data));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.data));
        break;
    case 2:
        stream.write(std::get<2>(value.data));
        break;
    }
    stream.write<std::uint32_t>(value.update_count);
    return {};
}

auto Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::DataStoreUpdate, Errc>
{
    ::bedrock::protocol::v898::DataStoreUpdate out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_store_name");
        out.data_store_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "property");
        out.property = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "path");
        out.path = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = stream.read<double>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = *v;
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = *v;
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_count");
        out.update_count = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::DataStoreUpdate &value) -> std::expected<void, Errc>
{
    stream.write(value.data_store_name);
    stream.write(value.property);
    stream.write(value.path);
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        stream.write<double>(std::get<0>(value.data));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.data));
        break;
    case 2:
        stream.write(std::get<2>(value.data));
        break;
    }
    stream.write<std::uint32_t>(value.property_update_count);
    stream.write<std::uint32_t>(value.path_update_count);
    return {};
}

auto Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::DataStoreUpdate, Errc>
{
    ::bedrock::protocol::v924::DataStoreUpdate out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_store_name");
        out.data_store_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "property");
        out.property = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "path");
        out.path = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = stream.read<double>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = *v;
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = *v;
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "property_update_count");
        out.property_update_count = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "path_update_count");
        out.path_update_count = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreUpdate &value) -> std::expected<void, Errc>
{
    stream.write(value.variable_name);
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        stream.write<double>(std::get<0>(value.data));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.data));
        break;
    case 2:
        stream.write(std::get<2>(value.data));
        break;
    }
    stream.write<std::uint32_t>(value.update_count);
    return {};
}

auto Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreUpdate, Errc>
{
    ::bedrock::protocol::DataStoreUpdate out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "variable_name");
        out.variable_name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = stream.read<double>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = *v;
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = *v;
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_count");
        out.update_count = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::DataStoreChange, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreChange &value) -> std::expected<void, Errc>
{
    stream.write(value.data_store_name);
    {
        auto r = Serializer<::bedrock::protocol::DynamicValue, 407>::serialize(stream, value.new_data);
        if (!r) return stream.fail(r.error(), "new_data");
    }
    stream.write<std::uint32_t>(value.update_count);
    stream.write(value.property);
    return {};
}

auto Serializer<::bedrock::protocol::v407::DataStoreChange, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreChange, Errc>
{
    ::bedrock::protocol::v407::DataStoreChange out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_store_name");
        out.data_store_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::DynamicValue, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "new_data");
        out.new_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_count");
        out.update_count = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "property");
        out.property = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreChange &value) -> std::expected<void, Errc>
{
    stream.write(value.data_store_name);
    stream.write(value.property);
    stream.write<std::uint32_t>(value.update_count);
    {
        auto r = Serializer<::bedrock::protocol::DynamicValue, 898>::serialize(stream, value.new_data);
        if (!r) return stream.fail(r.error(), "new_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreChange, Errc>
{
    ::bedrock::protocol::v407::DataStoreChange out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_store_name");
        out.data_store_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "property");
        out.property = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_count");
        out.update_count = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::DynamicValue, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "new_data");
        out.new_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataStoreChange, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreChange &value) -> std::expected<void, Errc>
{
    stream.write(value.variable_name);
    stream.write<std::uint32_t>(value.update_count);
    stream.writeVarInt<std::uint32_t>(value.new_data.index());
    switch (value.new_data.index()) {
    case 0:
        stream.write<double>(std::get<0>(value.new_data));
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.new_data));
        break;
    case 2:
        stream.write(std::get<2>(value.new_data));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DataStoreChange, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreChange, Errc>
{
    ::bedrock::protocol::DataStoreChange out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "variable_name");
        out.variable_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_count");
        out.update_count = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "new_data");
        switch (*tag0) {
        case 0:
            out.new_data.emplace<0>();
            {
                auto v = stream.read<double>();
                if (!v) return stream.fail(v.error(), "new_data");
                std::get<0>(out.new_data) = *v;
            }
            break;
        case 1:
            out.new_data.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "new_data");
                std::get<1>(out.new_data) = *v;
            }
            break;
        case 2:
            out.new_data.emplace<2>();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "new_data");
                std::get<2>(out.new_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "new_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DataStoreRemoval &value) -> std::expected<void, Errc>
{
    stream.write(value.data_store_name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DataStoreRemoval, Errc>
{
    ::bedrock::protocol::v407::DataStoreRemoval out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_store_name");
        out.data_store_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DataStoreRemoval, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DataStoreRemoval &value) -> std::expected<void, Errc>
{
    stream.write(value.variable_name);
    return {};
}

auto Serializer<::bedrock::protocol::DataStoreRemoval, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataStoreRemoval, Errc>
{
    ::bedrock::protocol::DataStoreRemoval out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "variable_name");
        out.variable_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::ClientboundDataStorePacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ClientboundDataStorePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.updates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.updates) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::ClientboundDataStorePacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ClientboundDataStorePacket, Errc>
{
    ::bedrock::protocol::v898::ClientboundDataStorePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "updates");
        out.updates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.updates.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "updates", i0);
                switch (*tag1) {
                case 0:
                    out.updates.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<0>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.updates.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<1>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.updates.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<2>(out.updates.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "updates", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataStorePacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataStorePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.updates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.updates) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::ClientboundDataStorePacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataStorePacket, Errc>
{
    ::bedrock::protocol::v924::ClientboundDataStorePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "updates");
        out.updates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.updates.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "updates", i0);
                switch (*tag1) {
                case 0:
                    out.updates.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<0>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.updates.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreChange, 898>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<1>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.updates.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<2>(out.updates.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "updates", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDataStorePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataStorePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.updates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.updates) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::DataStoreChange, 2259>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::DataStoreRemoval, 2259>::serialize(stream, std::get<2>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDataStorePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataStorePacket, Errc>
{
    ::bedrock::protocol::ClientboundDataStorePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "updates");
        out.updates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.updates.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "updates", i0);
                switch (*tag1) {
                case 0:
                    out.updates.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<0>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.updates.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::DataStoreChange, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<1>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 2:
                    out.updates.back().emplace<2>();
                    {
                        auto v = Serializer<::bedrock::protocol::DataStoreRemoval, 2259>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<2>(out.updates.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "updates", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::ServerboundDataStorePacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ServerboundDataStorePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::serialize(stream, value.update);
        if (!r) return stream.fail(r.error(), "update");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::ServerboundDataStorePacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ServerboundDataStorePacket, Errc>
{
    ::bedrock::protocol::v898::ServerboundDataStorePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v898::DataStoreUpdate, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "update");
        out.update = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ServerboundDataStorePacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDataStorePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::serialize(stream, value.update);
        if (!r) return stream.fail(r.error(), "update");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::ServerboundDataStorePacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDataStorePacket, Errc>
{
    ::bedrock::protocol::v924::ServerboundDataStorePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v924::DataStoreUpdate, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "update");
        out.update = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundDataStorePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDataStorePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::serialize(stream, value.update);
        if (!r) return stream.fail(r.error(), "update");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundDataStorePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDataStorePacket, Errc>
{
    ::bedrock::protocol::ServerboundDataStorePacket out;
    {
        auto v = Serializer<::bedrock::protocol::DataStoreUpdate, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "update");
        out.update = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::DataStoreSyncPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::DataStoreSyncPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.updates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.updates) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreChange, 407>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "updates", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::DataStoreSyncPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::DataStoreSyncPacket, Errc>
{
    ::bedrock::protocol::v859::DataStoreSyncPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "updates");
        out.updates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.updates.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "updates", i0);
                switch (*tag1) {
                case 0:
                    out.updates.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreChange, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<0>(out.updates.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.updates.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v407::DataStoreRemoval, 407>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "updates", i0);
                        std::get<1>(out.updates.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "updates", i0);
                }
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
