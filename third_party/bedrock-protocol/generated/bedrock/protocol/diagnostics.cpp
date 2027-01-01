#include <bedrock/protocol/diagnostics.h>

#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 898>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 898>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 944>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 944>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 975>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 975>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 2168>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 2168>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 2193>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 2193>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MemoryCategory, 2225>(value.category);
        if (!n) return stream.fail(n.error(), "category");
        stream.write<std::uint8_t>(*n);
    }
    stream.write<std::uint64_t>(value.current_bytes);
    return {};
}

auto Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>
{
    ::bedrock::protocol::MemoryCategoryCounter out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "category");
        const auto e = detail::to_value<::bedrock::protocol::MemoryCategory, 2225>(*v);
        if (!e) return stream.fail(e.error(), "category");
        out.category = *e;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "current_bytes");
        out.current_bytes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EntityDiagnosticTimingInfo &value) -> std::expected<void, Errc>
{
    stream.write(value.display_name);
    stream.write(value.entity);
    stream.write<std::uint64_t>(value.time_in_ns);
    stream.write<std::uint8_t>(value.percent_of_total);
    return {};
}

auto Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, Errc>
{
    ::bedrock::protocol::v407::EntityDiagnosticTimingInfo out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity");
        out.entity = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "time_in_ns");
        out.time_in_ns = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "percent_of_total");
        out.percent_of_total = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EntityDiagnosticTimingInfo &value) -> std::expected<void, Errc>
{
    stream.write(value.display_name);
    stream.write(value.entity);
    stream.write<std::uint64_t>(value.time_in_ns);
    stream.write<std::uint8_t>(value.percent_of_total);
    stream.write<bool>(value.position.has_value());
    if (value.position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.position));
            if (!r) return stream.fail(r.error(), "position");
        }
    }
    stream.write<bool>(value.dimension.has_value());
    if (value.dimension.has_value()) {
        stream.write((*value.dimension));
    }
    return {};
}

auto Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EntityDiagnosticTimingInfo, Errc>
{
    ::bedrock::protocol::EntityDiagnosticTimingInfo out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity");
        out.entity = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "time_in_ns");
        out.time_in_ns = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "percent_of_total");
        out.percent_of_total = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "position");
        if (*present0) {
            out.position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "position");
                (*out.position) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "dimension");
        if (*present0) {
            out.dimension.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension");
                (*out.dimension) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SystemDiagnosticTimingInfo &value) -> std::expected<void, Errc>
{
    stream.write(value.display_name);
    stream.write<std::uint64_t>(value.system_index);
    stream.write<std::uint64_t>(value.time_in_ns);
    stream.write<std::uint8_t>(value.percent_of_total);
    return {};
}

auto Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SystemDiagnosticTimingInfo, Errc>
{
    ::bedrock::protocol::SystemDiagnosticTimingInfo out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "system_index");
        out.system_index = *v;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "time_in_ns");
        out.time_in_ns = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "percent_of_total");
        out.percent_of_total = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SystemCategory, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SystemCategory &value) -> std::expected<void, Errc>
{
    stream.write(value.category_name);
    stream.write<std::uint64_t>(value.system_index);
    return {};
}

auto Serializer<::bedrock::protocol::SystemCategory, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SystemCategory, Errc>
{
    ::bedrock::protocol::SystemCategory out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "category_name");
        out.category_name = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "system_index");
        out.system_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ScopeDataSummary, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ScopeDataSummary &value) -> std::expected<void, Errc>
{
    stream.write(value.label);
    stream.write(value.indentation);
    stream.write<std::uint64_t>(value.total_high_cost_ns);
    stream.write<std::uint64_t>(value.total_mid_cost_ns);
    stream.write<std::uint64_t>(value.total_low_cost_ns);
    return {};
}

auto Serializer<::bedrock::protocol::ScopeDataSummary, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScopeDataSummary, Errc>
{
    ::bedrock::protocol::ScopeDataSummary out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "label");
        out.label = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "indentation");
        out.indentation = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "total_high_cost_ns");
        out.total_high_cost_ns = *v;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "total_mid_cost_ns");
        out.total_mid_cost_ns = *v;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "total_low_cost_ns");
        out.total_low_cost_ns = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    return {};
}

auto Serializer<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v712::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 924>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v924::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 944>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v924::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entity_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entity_timings) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entity_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.system_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.system_timings) {
        {
            auto r = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "system_timings", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v975::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_timings");
        out.entity_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_timings", i0);
                out.entity_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "system_timings");
        out.system_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.system_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "system_timings", i0);
                out.system_timings.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entity_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entity_timings) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entity_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.system_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.system_timings) {
        {
            auto r = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "system_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.whisker_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.whisker_data) {
        {
            auto r = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "whisker_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_timings");
        out.entity_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_timings", i0);
                out.entity_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "system_timings");
        out.system_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.system_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "system_timings", i0);
                out.system_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "whisker_data");
        out.whisker_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.whisker_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "whisker_data", i0);
                out.whisker_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entity_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entity_timings) {
        {
            auto r = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entity_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.system_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.system_timings) {
        {
            auto r = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "system_timings", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.system_categories.has_value());
    if (value.system_categories.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.system_categories).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.system_categories)) {
            {
                auto r = Serializer<::bedrock::protocol::SystemCategory, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "system_categories", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.whisker_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.whisker_data) {
        {
            auto r = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "whisker_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_timings");
        out.entity_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_timings", i0);
                out.entity_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "system_timings");
        out.system_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.system_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "system_timings", i0);
                out.system_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "system_categories");
        if (*present0) {
            out.system_categories.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "system_categories");
                (*out.system_categories).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.system_categories).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::SystemCategory, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "system_categories", i0);
                        (*out.system_categories).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "whisker_data");
        out.whisker_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.whisker_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "whisker_data", i0);
                out.whisker_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entity_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entity_timings) {
        {
            auto r = Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entity_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.system_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.system_timings) {
        {
            auto r = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "system_timings", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.system_categories.has_value());
    if (value.system_categories.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.system_categories).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.system_categories)) {
            {
                auto r = Serializer<::bedrock::protocol::SystemCategory, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "system_categories", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.whisker_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.whisker_data) {
        {
            auto r = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "whisker_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_timings");
        out.entity_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_timings", i0);
                out.entity_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "system_timings");
        out.system_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.system_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "system_timings", i0);
                out.system_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "system_categories");
        if (*present0) {
            out.system_categories.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "system_categories");
                (*out.system_categories).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.system_categories).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::SystemCategory, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "system_categories", i0);
                        (*out.system_categories).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "whisker_data");
        out.whisker_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.whisker_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "whisker_data", i0);
                out.whisker_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.avg_fps);
    stream.write<float>(value.avg_server_sim_tick_time_ms);
    stream.write<float>(value.avg_client_sim_tick_time_ms);
    stream.write<float>(value.avg_begin_frame_time_ms);
    stream.write<float>(value.avg_input_time_ms);
    stream.write<float>(value.avg_render_time_ms);
    stream.write<float>(value.avg_end_frame_time_ms);
    stream.write<float>(value.avg_remainder_time_percent);
    stream.write<float>(value.avg_unaccounted_time_percent);
    stream.writeVarInt<std::uint32_t>(value.category_counters.size());
    for (std::size_t i0 = 0; const auto &e0 : value.category_counters) {
        {
            auto r = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "category_counters", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.entity_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entity_timings) {
        {
            auto r = Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "entity_timings", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.system_timings.size());
    for (std::size_t i0 = 0; const auto &e0 : value.system_timings) {
        {
            auto r = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "system_timings", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.system_categories.has_value());
    if (value.system_categories.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.system_categories).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.system_categories)) {
            {
                auto r = Serializer<::bedrock::protocol::SystemCategory, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "system_categories", i0);
            }
            ++i0;
        }
    }
    stream.writeVarInt<std::uint32_t>(value.whisker_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.whisker_data) {
        {
            auto r = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "whisker_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDiagnosticsPacket, Errc>
{
    ::bedrock::protocol::ServerboundDiagnosticsPacket out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_fps");
        out.avg_fps = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_server_sim_tick_time_ms");
        out.avg_server_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_client_sim_tick_time_ms");
        out.avg_client_sim_tick_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_begin_frame_time_ms");
        out.avg_begin_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_input_time_ms");
        out.avg_input_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_render_time_ms");
        out.avg_render_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_end_frame_time_ms");
        out.avg_end_frame_time_ms = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_remainder_time_percent");
        out.avg_remainder_time_percent = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "avg_unaccounted_time_percent");
        out.avg_unaccounted_time_percent = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "category_counters");
        out.category_counters.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.category_counters.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "category_counters", i0);
                out.category_counters.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entity_timings");
        out.entity_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entity_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "entity_timings", i0);
                out.entity_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "system_timings");
        out.system_timings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.system_timings.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "system_timings", i0);
                out.system_timings.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "system_categories");
        if (*present0) {
            out.system_categories.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "system_categories");
                (*out.system_categories).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.system_categories).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::SystemCategory, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "system_categories", i0);
                        (*out.system_categories).back() = std::move(*v);
                    }
                }
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "whisker_data");
        out.whisker_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.whisker_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ScopeDataSummary, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "whisker_data", i0);
                out.whisker_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DebugInfoPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DebugInfoPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.actor_id);
    stream.write(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::DebugInfoPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DebugInfoPacket, Errc>
{
    ::bedrock::protocol::DebugInfoPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::ClientboundDebugRendererPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ClientboundDebugRendererPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.type);
    if ((value.type) == (::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type::AddDebugMarkerCube)) {
        {
            auto r = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428>::serialize(stream, value.debug_marker_data);
            if (!r) return stream.fail(r.error(), "debug_marker_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::ClientboundDebugRendererPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ClientboundDebugRendererPacket, Errc>
{
    ::bedrock::protocol::v428::ClientboundDebugRendererPacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type>(*v);
    }
    if ((out.type) == (::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type::AddDebugMarkerCube)) {
        {
            auto v = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "debug_marker_data");
            out.debug_marker_data = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    {
        auto r = Serializer<::bedrock::protocol::Color, 407>::serialize(stream, value.color);
        if (!r) return stream.fail(r.error(), "color");
    }
    stream.write<std::uint64_t>(value.duration_ms);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, Errc>
{
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Color, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "color");
        out.color = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "duration_ms");
        out.duration_ms = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData &value) -> std::expected<void, Errc>
{
    stream.write(value.text);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    stream.write<std::uint64_t>(value.duration_ms);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, Errc>
{
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text");
        out.text = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "duration_ms");
        out.duration_ms = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::serialize(BinaryWriter &stream, ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::serialize(stream, value.type);
        if (!r) return stream.fail(r.error(), "type");
    }
    stream.write<bool>(value.debug_marker_data.has_value());
    if (value.debug_marker_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898>::serialize(stream, (*value.debug_marker_data));
            if (!r) return stream.fail(r.error(), "debug_marker_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundDebugRendererPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket, Errc>
{
    ::bedrock::protocol::ClientboundDebugRendererPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "type");
        out.type = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "debug_marker_data");
        if (*present0) {
            out.debug_marker_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "debug_marker_data");
                (*out.debug_marker_data) = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
