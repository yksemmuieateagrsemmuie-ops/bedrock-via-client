#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/diagnostics/EntityDiagnosticTimingInfo.h>
#include <bedrock/protocol/detail/diagnostics/MemoryCategoryCounter.h>
#include <bedrock/protocol/detail/diagnostics/ScopeDataSummary.h>
#include <bedrock/protocol/detail/diagnostics/SystemCategory.h>
#include <bedrock/protocol/detail/diagnostics/SystemDiagnosticTimingInfo.h>

namespace bedrock::protocol {

namespace v712 {

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

}  // namespace v712

namespace v924 {

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};
    std::vector<::bedrock::protocol::MemoryCategoryCounter> category_counters{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

}  // namespace v924

namespace v975 {

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};
    std::vector<::bedrock::protocol::MemoryCategoryCounter> category_counters{};
    std::vector<::bedrock::protocol::v407::EntityDiagnosticTimingInfo> entity_timings{};
    std::vector<::bedrock::protocol::SystemDiagnosticTimingInfo> system_timings{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

}  // namespace v975

namespace v1001 {

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};
    std::vector<::bedrock::protocol::MemoryCategoryCounter> category_counters{};
    std::vector<::bedrock::protocol::v407::EntityDiagnosticTimingInfo> entity_timings{};
    std::vector<::bedrock::protocol::SystemDiagnosticTimingInfo> system_timings{};
    std::vector<::bedrock::protocol::ScopeDataSummary> whisker_data{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

}  // namespace v1001

namespace v2168 {

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};
    std::vector<::bedrock::protocol::MemoryCategoryCounter> category_counters{};
    std::vector<::bedrock::protocol::v407::EntityDiagnosticTimingInfo> entity_timings{};
    std::vector<::bedrock::protocol::SystemDiagnosticTimingInfo> system_timings{};
    std::optional<std::vector<::bedrock::protocol::SystemCategory>> system_categories{};
    std::vector<::bedrock::protocol::ScopeDataSummary> whisker_data{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

}  // namespace v2168

struct ServerboundDiagnosticsPacket {
    static constexpr int Id = 315;
    float avg_fps{};
    float avg_server_sim_tick_time_ms{};
    float avg_client_sim_tick_time_ms{};
    float avg_begin_frame_time_ms{};
    float avg_input_time_ms{};
    float avg_render_time_ms{};
    float avg_end_frame_time_ms{};
    float avg_remainder_time_percent{};
    float avg_unaccounted_time_percent{};
    std::vector<::bedrock::protocol::MemoryCategoryCounter> category_counters{};
    std::vector<::bedrock::protocol::EntityDiagnosticTimingInfo> entity_timings{};
    std::vector<::bedrock::protocol::SystemDiagnosticTimingInfo> system_timings{};
    std::optional<std::vector<::bedrock::protocol::SystemCategory>> system_categories{};
    std::vector<::bedrock::protocol::ScopeDataSummary> whisker_data{};

    friend bool operator==(const ServerboundDiagnosticsPacket &, const ServerboundDiagnosticsPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundDiagnosticsPacket_;

template <int V> requires (V >= 712 && V < 924)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::v712::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 924 && V < 975)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::v924::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::v975::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct ServerboundDiagnosticsPacket_<V> { using type = ::bedrock::protocol::ServerboundDiagnosticsPacket; };

}  // namespace detail

template <int V> using ServerboundDiagnosticsPacket_ = typename detail::ServerboundDiagnosticsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v712::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else {
            return value.avg_unaccounted_time_percent;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v924::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
    "category_counters",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else if constexpr (I == 8) {
            return value.avg_unaccounted_time_percent;
        }
        else {
            return value.category_counters;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v975::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
    "category_counters",
    "entity_timings",
    "system_timings",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else if constexpr (I == 8) {
            return value.avg_unaccounted_time_percent;
        }
        else if constexpr (I == 9) {
            return value.category_counters;
        }
        else if constexpr (I == 10) {
            return value.entity_timings;
        }
        else {
            return value.system_timings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
    "category_counters",
    "entity_timings",
    "system_timings",
    "whisker_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else if constexpr (I == 8) {
            return value.avg_unaccounted_time_percent;
        }
        else if constexpr (I == 9) {
            return value.category_counters;
        }
        else if constexpr (I == 10) {
            return value.entity_timings;
        }
        else if constexpr (I == 11) {
            return value.system_timings;
        }
        else {
            return value.whisker_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
    "category_counters",
    "entity_timings",
    "system_timings",
    "system_categories",
    "whisker_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else if constexpr (I == 8) {
            return value.avg_unaccounted_time_percent;
        }
        else if constexpr (I == 9) {
            return value.category_counters;
        }
        else if constexpr (I == 10) {
            return value.entity_timings;
        }
        else if constexpr (I == 11) {
            return value.system_timings;
        }
        else if constexpr (I == 12) {
            return value.system_categories;
        }
        else {
            return value.whisker_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundDiagnosticsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundDiagnosticsPacket>{"ServerboundDiagnosticsPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::ServerboundDiagnosticsPacket>{{
    "avg_fps",
    "avg_server_sim_tick_time_ms",
    "avg_client_sim_tick_time_ms",
    "avg_begin_frame_time_ms",
    "avg_input_time_ms",
    "avg_render_time_ms",
    "avg_end_frame_time_ms",
    "avg_remainder_time_percent",
    "avg_unaccounted_time_percent",
    "category_counters",
    "entity_timings",
    "system_timings",
    "system_categories",
    "whisker_data",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundDiagnosticsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.avg_fps;
        }
        else if constexpr (I == 1) {
            return value.avg_server_sim_tick_time_ms;
        }
        else if constexpr (I == 2) {
            return value.avg_client_sim_tick_time_ms;
        }
        else if constexpr (I == 3) {
            return value.avg_begin_frame_time_ms;
        }
        else if constexpr (I == 4) {
            return value.avg_input_time_ms;
        }
        else if constexpr (I == 5) {
            return value.avg_render_time_ms;
        }
        else if constexpr (I == 6) {
            return value.avg_end_frame_time_ms;
        }
        else if constexpr (I == 7) {
            return value.avg_remainder_time_percent;
        }
        else if constexpr (I == 8) {
            return value.avg_unaccounted_time_percent;
        }
        else if constexpr (I == 9) {
            return value.category_counters;
        }
        else if constexpr (I == 10) {
            return value.entity_timings;
        }
        else if constexpr (I == 11) {
            return value.system_timings;
        }
        else if constexpr (I == 12) {
            return value.system_categories;
        }
        else {
            return value.whisker_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 924)
struct Serializer<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v712::ServerboundDiagnosticsPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v924::ServerboundDiagnosticsPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v975::ServerboundDiagnosticsPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v1001::ServerboundDiagnosticsPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::v2168::ServerboundDiagnosticsPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDiagnosticsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDiagnosticsPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, V> : Serializer<::bedrock::protocol::ServerboundDiagnosticsPacket, 2225> {};

}  // namespace bedrock::protocol
