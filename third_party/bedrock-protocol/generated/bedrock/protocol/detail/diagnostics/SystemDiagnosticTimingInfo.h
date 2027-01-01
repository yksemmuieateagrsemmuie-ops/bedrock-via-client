#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SystemDiagnosticTimingInfo {
    std::string display_name{};
    std::uint64_t system_index{};
    std::uint64_t time_in_ns{};
    std::uint8_t percent_of_total{};

    friend bool operator==(const SystemDiagnosticTimingInfo &, const SystemDiagnosticTimingInfo &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SystemDiagnosticTimingInfo_ { using type = ::bedrock::protocol::SystemDiagnosticTimingInfo; };

}  // namespace detail

template <int V> using SystemDiagnosticTimingInfo_ = typename detail::SystemDiagnosticTimingInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SystemDiagnosticTimingInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SystemDiagnosticTimingInfo>{"SystemDiagnosticTimingInfo"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SystemDiagnosticTimingInfo>{{
    "display_name",
    "system_index",
    "time_in_ns",
    "percent_of_total",
}};

template <>
struct field_accessor<::bedrock::protocol::SystemDiagnosticTimingInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.display_name;
        }
        else if constexpr (I == 1) {
            return value.system_index;
        }
        else if constexpr (I == 2) {
            return value.time_in_ns;
        }
        else {
            return value.percent_of_total;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SystemDiagnosticTimingInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SystemDiagnosticTimingInfo, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, V> : Serializer<::bedrock::protocol::SystemDiagnosticTimingInfo, 407> {};

}  // namespace bedrock::protocol
