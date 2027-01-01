#include <bedrock/protocol/script.h>

#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::ScriptCustomEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScriptCustomEventPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.event_name);
    stream.write(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ScriptCustomEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScriptCustomEventPacket, Errc>
{
    ::bedrock::protocol::v407::ScriptCustomEventPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "event_name");
        out.event_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ScriptMessagePacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ScriptMessagePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.message_id);
    stream.write(value.message_value);
    return {};
}

auto Serializer<::bedrock::protocol::ScriptMessagePacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScriptMessagePacket, Errc>
{
    ::bedrock::protocol::ScriptMessagePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_id");
        out.message_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "message_value");
        out.message_value = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ArrowDataPayload &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.end_location.has_value());
    if (value.end_location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.end_location));
            if (!r) return stream.fail(r.error(), "end_location");
        }
    }
    stream.write<bool>(value.arrow_head_length.has_value());
    if (value.arrow_head_length.has_value()) {
        stream.write<float>((*value.arrow_head_length));
    }
    stream.write<bool>(value.arrow_head_radius.has_value());
    if (value.arrow_head_radius.has_value()) {
        stream.write<float>((*value.arrow_head_radius));
    }
    stream.write<bool>(value.num_segments.has_value());
    if (value.num_segments.has_value()) {
        stream.write<std::uint8_t>((*value.num_segments));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArrowDataPayload, Errc>
{
    ::bedrock::protocol::ArrowDataPayload out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "end_location");
        if (*present0) {
            out.end_location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "end_location");
                (*out.end_location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "arrow_head_length");
        if (*present0) {
            out.arrow_head_length.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "arrow_head_length");
                (*out.arrow_head_length) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "arrow_head_radius");
        if (*present0) {
            out.arrow_head_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "arrow_head_radius");
                (*out.arrow_head_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "num_segments");
        if (*present0) {
            out.num_segments.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "num_segments");
                (*out.num_segments) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextDataPayload &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    return {};
}

auto Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextDataPayload, Errc>
{
    ::bedrock::protocol::v407::TextDataPayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::TextDataPayload &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    stream.write<bool>(value.use_rotation);
    stream.write<bool>(value.background_color.has_value());
    if (value.background_color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.background_color));
            if (!c) return stream.fail(c.error(), "background_color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.depth_test);
    stream.write<bool>(value.show_backface);
    stream.write<bool>(value.show_text_backface);
    return {};
}

auto Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::TextDataPayload, Errc>
{
    ::bedrock::protocol::v975::TextDataPayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_rotation");
        out.use_rotation = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "background_color");
        if (*present0) {
            out.background_color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "background_color");
                (*out.background_color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "depth_test");
        out.depth_test = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_backface");
        out.show_backface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_text_backface");
        out.show_text_backface = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::TextDataPayload, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TextDataPayload &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    stream.write<bool>(value.use_rotation);
    stream.write<bool>(value.background_color.has_value());
    if (value.background_color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.background_color));
            if (!c) return stream.fail(c.error(), "background_color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<float>(value.line_gap_height);
    stream.write<bool>(value.depth_test);
    stream.write<bool>(value.show_backface);
    stream.write<bool>(value.show_text_backface);
    return {};
}

auto Serializer<::bedrock::protocol::TextDataPayload, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextDataPayload, Errc>
{
    ::bedrock::protocol::TextDataPayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_rotation");
        out.use_rotation = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "background_color");
        if (*present0) {
            out.background_color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "background_color");
                (*out.background_color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "line_gap_height");
        out.line_gap_height = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "depth_test");
        out.depth_test = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_backface");
        out.show_backface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_text_backface");
        out.show_text_backface = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BoxDataPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.box_bound);
        if (!r) return stream.fail(r.error(), "box_bound");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoxDataPayload, Errc>
{
    ::bedrock::protocol::BoxDataPayload out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "box_bound");
        out.box_bound = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LineDataPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.end_location);
        if (!r) return stream.fail(r.error(), "end_location");
    }
    return {};
}

auto Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LineDataPayload, Errc>
{
    ::bedrock::protocol::LineDataPayload out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "end_location");
        out.end_location = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SphereDataPayload &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.num_segments);
    return {};
}

auto Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SphereDataPayload, Errc>
{
    ::bedrock::protocol::SphereDataPayload out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_segments");
        out.num_segments = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CylinderDataPayload &value) -> std::expected<void, Errc>
{
    for (std::size_t copy = 0; copy < 2; ++copy) {
        {
            auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.radii);
            if (!r) return stream.fail(r.error(), "radii");
        }
    }
    stream.write<float>(value.height);
    stream.write<std::uint8_t>(value.num_segments);
    return {};
}

auto Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CylinderDataPayload, Errc>
{
    ::bedrock::protocol::CylinderDataPayload out;
    for (std::size_t copy = 0; copy < 2; ++copy) {
        {
            auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "radii");
            out.radii = std::move(*v);
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_segments");
        out.num_segments = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PyramidDataPayload &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.width);
    stream.write<bool>(value.depth.has_value());
    if (value.depth.has_value()) {
        stream.write<float>((*value.depth));
    }
    stream.write<float>(value.height);
    return {};
}

auto Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PyramidDataPayload, Errc>
{
    ::bedrock::protocol::PyramidDataPayload out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "depth");
        if (*present0) {
            out.depth.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "depth");
                (*out.depth) = *v;
            }
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EllipsoidDataPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.radii);
        if (!r) return stream.fail(r.error(), "radii");
    }
    stream.write<std::uint8_t>(value.segments_per_axis);
    return {};
}

auto Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EllipsoidDataPayload, Errc>
{
    ::bedrock::protocol::EllipsoidDataPayload out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "radii");
        out.radii = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "segments_per_axis");
        out.segments_per_axis = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ConeDataPayload, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ConeDataPayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.radii);
        if (!r) return stream.fail(r.error(), "radii");
    }
    stream.write<float>(value.height);
    stream.write<std::uint8_t>(value.num_segments);
    return {};
}

auto Serializer<::bedrock::protocol::ConeDataPayload, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ConeDataPayload, Errc>
{
    ::bedrock::protocol::ConeDataPayload out;
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "radii");
        out.radii = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "num_segments");
        out.num_segments = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ScriptPrimitiveShapeType, 407>((*value.shape_type));
            if (!n) return stream.fail(n.error(), "shape_type");
            stream.write<std::uint8_t>(*n);
        }
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::v859::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                const auto e = detail::to_value<::bedrock::protocol::ScriptPrimitiveShapeType, 407>(*v);
                if (!e) return stream.fail(e.error(), "shape_type");
                (*out.shape_type) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ScriptPrimitiveShapeType, 407>((*value.shape_type));
            if (!n) return stream.fail(n.error(), "shape_type");
            stream.write<std::uint8_t>(*n);
        }
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.dimension_id.has_value());
    if (value.dimension_id.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.dimension_id));
    }
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::v898::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                const auto e = detail::to_value<::bedrock::protocol::ScriptPrimitiveShapeType, 407>(*v);
                if (!e) return stream.fail(e.error(), "shape_type");
                (*out.shape_type) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension_id");
        if (*present0) {
            out.dimension_id.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "dimension_id");
                (*out.dimension_id) = static_cast<::bedrock::protocol::DimensionType>(*v);
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ScriptPrimitiveShapeType, 407>((*value.shape_type));
            if (!n) return stream.fail(n.error(), "shape_type");
            stream.write<std::uint8_t>(*n);
        }
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.dimension_id.has_value());
    if (value.dimension_id.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.dimension_id));
    }
    stream.write<bool>(value.attached_to_id.has_value());
    if (value.attached_to_id.has_value()) {
        stream.writeVarInt<std::uint64_t>((*value.attached_to_id));
    }
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::v924::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                const auto e = detail::to_value<::bedrock::protocol::ScriptPrimitiveShapeType, 407>(*v);
                if (!e) return stream.fail(e.error(), "shape_type");
                (*out.shape_type) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension_id");
        if (*present0) {
            out.dimension_id.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "dimension_id");
                (*out.dimension_id) = static_cast<::bedrock::protocol::DimensionType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attached_to_id");
        if (*present0) {
            out.attached_to_id.emplace();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "attached_to_id");
                (*out.attached_to_id) = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v407::TextDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ScriptPrimitiveShapeType, 407>((*value.shape_type));
            if (!n) return stream.fail(n.error(), "shape_type");
            stream.write<std::uint8_t>(*n);
        }
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.max_render_distance.has_value());
    if (value.max_render_distance.has_value()) {
        stream.write<float>((*value.max_render_distance));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.dimension_id.has_value());
    if (value.dimension_id.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.dimension_id));
    }
    stream.write<bool>(value.attached_to_id.has_value());
    if (value.attached_to_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.attached_to_id));
    }
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::v975::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                const auto e = detail::to_value<::bedrock::protocol::ScriptPrimitiveShapeType, 407>(*v);
                if (!e) return stream.fail(e.error(), "shape_type");
                (*out.shape_type) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "max_render_distance");
        if (*present0) {
            out.max_render_distance.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "max_render_distance");
                (*out.max_render_distance) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension_id");
        if (*present0) {
            out.dimension_id.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "dimension_id");
                (*out.dimension_id) = static_cast<::bedrock::protocol::DimensionType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attached_to_id");
        if (*present0) {
            out.attached_to_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "attached_to_id");
                (*out.attached_to_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        stream.write<std::uint8_t>((*value.shape_type));
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.max_render_distance.has_value());
    if (value.max_render_distance.has_value()) {
        stream.write<float>((*value.max_render_distance));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.dimension_id.has_value());
    if (value.dimension_id.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.dimension_id));
    }
    stream.write<bool>(value.attached_to_id.has_value());
    if (value.attached_to_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.attached_to_id));
    }
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::serialize(stream, std::get<6>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::serialize(stream, std::get<7>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::serialize(stream, std::get<8>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::ConeDataPayload, 1001>::serialize(stream, std::get<9>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::v1001::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                (*out.shape_type) = static_cast<::bedrock::protocol::ScriptPrimitiveShapeType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "max_render_distance");
        if (*present0) {
            out.max_render_distance.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "max_render_distance");
                (*out.max_render_distance) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension_id");
        if (*present0) {
            out.dimension_id.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "dimension_id");
                (*out.dimension_id) = static_cast<::bedrock::protocol::DimensionType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attached_to_id");
        if (*present0) {
            out.attached_to_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "attached_to_id");
                (*out.attached_to_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::v975::TextDataPayload, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 6:
            out.extra_data_payload.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<6>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 7:
            out.extra_data_payload.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<7>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 8:
            out.extra_data_payload.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<8>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 9:
            out.extra_data_payload.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::ConeDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<9>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        stream.write<std::uint8_t>((*value.shape_type));
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.max_render_distance.has_value());
    if (value.max_render_distance.has_value()) {
        stream.write<float>((*value.max_render_distance));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.dimension_id.has_value());
    if (value.dimension_id.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.dimension_id));
    }
    stream.write<bool>(value.attached_to_id.has_value());
    if (value.attached_to_id.has_value()) {
        stream.writeVarInt<std::int64_t>((*value.attached_to_id));
    }
    stream.writeVarInt<std::uint32_t>(value.extra_data_payload.index());
    switch (value.extra_data_payload.index()) {
    case 0:
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::serialize(stream, std::get<1>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::TextDataPayload, 2193>::serialize(stream, std::get<2>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::BoxDataPayload, 407>::serialize(stream, std::get<3>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LineDataPayload, 407>::serialize(stream, std::get<4>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::SphereDataPayload, 407>::serialize(stream, std::get<5>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::serialize(stream, std::get<6>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::serialize(stream, std::get<7>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::serialize(stream, std::get<8>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::ConeDataPayload, 1001>::serialize(stream, std::get<9>(value.extra_data_payload));
            if (!r) return stream.fail(r.error(), "extra_data_payload");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PrimitiveShapeDataPayload, Errc>
{
    ::bedrock::protocol::PrimitiveShapeDataPayload out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                (*out.shape_type) = static_cast<::bedrock::protocol::ScriptPrimitiveShapeType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "max_render_distance");
        if (*present0) {
            out.max_render_distance.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "max_render_distance");
                (*out.max_render_distance) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension_id");
        if (*present0) {
            out.dimension_id.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "dimension_id");
                (*out.dimension_id) = static_cast<::bedrock::protocol::DimensionType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attached_to_id");
        if (*present0) {
            out.attached_to_id.emplace();
            {
                auto v = stream.readVarInt<std::int64_t>();
                if (!v) return stream.fail(v.error(), "attached_to_id");
                (*out.attached_to_id) = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
            }
        }
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "extra_data_payload");
        switch (*tag0) {
        case 0:
            out.extra_data_payload.emplace<0>();
            break;
        case 1:
            out.extra_data_payload.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::ArrowDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<1>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 2:
            out.extra_data_payload.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::TextDataPayload, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<2>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 3:
            out.extra_data_payload.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::BoxDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<3>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 4:
            out.extra_data_payload.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LineDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<4>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 5:
            out.extra_data_payload.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::SphereDataPayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<5>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 6:
            out.extra_data_payload.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::CylinderDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<6>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 7:
            out.extra_data_payload.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::PyramidDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<7>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 8:
            out.extra_data_payload.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<8>(out.extra_data_payload) = std::move(*v);
            }
            break;
        case 9:
            out.extra_data_payload.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::ConeDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extra_data_payload");
                std::get<9>(out.extra_data_payload) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "extra_data_payload");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::PrimitiveShapesPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PrimitiveShapesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::PrimitiveShapesPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PrimitiveShapesPacket, Errc>
{
    ::bedrock::protocol::v975::PrimitiveShapesPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::PrimitiveShapesPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PrimitiveShapesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::PrimitiveShapesPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PrimitiveShapesPacket, Errc>
{
    ::bedrock::protocol::v1001::PrimitiveShapesPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PrimitiveShapesPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PrimitiveShapesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PrimitiveShapesPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PrimitiveShapesPacket, Errc>
{
    ::bedrock::protocol::PrimitiveShapesPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::DebugDrawerPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::DebugDrawerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::DebugDrawerPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::DebugDrawerPacket, Errc>
{
    ::bedrock::protocol::v859::DebugDrawerPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v898::DebugDrawerPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::DebugDrawerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v898::DebugDrawerPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::DebugDrawerPacket, Errc>
{
    ::bedrock::protocol::v898::DebugDrawerPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::DebugDrawerPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::DebugDrawerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::DebugDrawerPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::DebugDrawerPacket, Errc>
{
    ::bedrock::protocol::v924::DebugDrawerPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PacketShapeData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PacketShapeData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.network_id);
    stream.write<bool>(value.shape_type.has_value());
    if (value.shape_type.has_value()) {
        {
            const auto n = detail::to_number<::bedrock::protocol::ScriptPrimitiveShapeType, 407>((*value.shape_type));
            if (!n) return stream.fail(n.error(), "shape_type");
            stream.write<std::uint8_t>(*n);
        }
    }
    stream.write<bool>(value.location.has_value());
    if (value.location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
    }
    stream.write<bool>(value.scale.has_value());
    if (value.scale.has_value()) {
        stream.write<float>((*value.scale));
    }
    stream.write<bool>(value.rotation.has_value());
    if (value.rotation.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.rotation));
            if (!r) return stream.fail(r.error(), "rotation");
        }
    }
    stream.write<bool>(value.time_left_total_sec.has_value());
    if (value.time_left_total_sec.has_value()) {
        stream.write<float>((*value.time_left_total_sec));
    }
    stream.write<bool>(value.color.has_value());
    if (value.color.has_value()) {
        {
            const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack((*value.color));
            if (!c) return stream.fail(c.error(), "color");
            stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
        }
    }
    stream.write<bool>(value.text.has_value());
    if (value.text.has_value()) {
        stream.write((*value.text));
    }
    stream.write<bool>(value.box_bound.has_value());
    if (value.box_bound.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.box_bound));
            if (!r) return stream.fail(r.error(), "box_bound");
        }
    }
    stream.write<bool>(value.end_location.has_value());
    if (value.end_location.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.end_location));
            if (!r) return stream.fail(r.error(), "end_location");
        }
    }
    stream.write<bool>(value.arrow_head_length.has_value());
    if (value.arrow_head_length.has_value()) {
        stream.write<float>((*value.arrow_head_length));
    }
    stream.write<bool>(value.arrow_head_radius.has_value());
    if (value.arrow_head_radius.has_value()) {
        stream.write<float>((*value.arrow_head_radius));
    }
    stream.write<bool>(value.num_segments.has_value());
    if (value.num_segments.has_value()) {
        stream.write<std::uint8_t>((*value.num_segments));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::PacketShapeData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PacketShapeData, Errc>
{
    ::bedrock::protocol::v407::PacketShapeData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "network_id");
        out.network_id = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "shape_type");
        if (*present0) {
            out.shape_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "shape_type");
                const auto e = detail::to_value<::bedrock::protocol::ScriptPrimitiveShapeType, 407>(*v);
                if (!e) return stream.fail(e.error(), "shape_type");
                (*out.shape_type) = *e;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "location");
        if (*present0) {
            out.location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                (*out.location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "scale");
        if (*present0) {
            out.scale.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "scale");
                (*out.scale) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "rotation");
        if (*present0) {
            out.rotation.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rotation");
                (*out.rotation) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "time_left_total_sec");
        if (*present0) {
            out.time_left_total_sec.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "time_left_total_sec");
                (*out.time_left_total_sec) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "color");
        if (*present0) {
            out.color.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "color");
                (*out.color) = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "text");
        if (*present0) {
            out.text.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "text");
                (*out.text) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "box_bound");
        if (*present0) {
            out.box_bound.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "box_bound");
                (*out.box_bound) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "end_location");
        if (*present0) {
            out.end_location.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "end_location");
                (*out.end_location) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "arrow_head_length");
        if (*present0) {
            out.arrow_head_length.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "arrow_head_length");
                (*out.arrow_head_length) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "arrow_head_radius");
        if (*present0) {
            out.arrow_head_radius.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "arrow_head_radius");
                (*out.arrow_head_radius) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "num_segments");
        if (*present0) {
            out.num_segments.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "num_segments");
                (*out.num_segments) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PacketShapeData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ServerScriptDebugDrawerPacket, Errc>
{
    ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::PacketShapeData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
