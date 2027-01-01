#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct EntityDiagnosticTimingInfo {
    std::string display_name{};
    std::string entity{};
    std::uint64_t time_in_ns{};
    std::uint8_t percent_of_total{};

    friend bool operator==(const EntityDiagnosticTimingInfo &, const EntityDiagnosticTimingInfo &) = default;
};

}  // namespace v407

struct EntityDiagnosticTimingInfo {
    std::string display_name{};
    std::string entity{};
    std::uint64_t time_in_ns{};
    std::uint8_t percent_of_total{};
    std::optional<::bedrock::protocol::Vec3> position{};
    std::optional<std::string> dimension{};

    friend bool operator==(const EntityDiagnosticTimingInfo &, const EntityDiagnosticTimingInfo &) = default;
};

namespace detail {

template <int V>
struct EntityDiagnosticTimingInfo_;

template <int V> requires (V >= 407 && V < 2193)
struct EntityDiagnosticTimingInfo_<V> { using type = ::bedrock::protocol::v407::EntityDiagnosticTimingInfo; };

template <int V> requires (V >= 2193 && V <= 2259)
struct EntityDiagnosticTimingInfo_<V> { using type = ::bedrock::protocol::EntityDiagnosticTimingInfo; };

}  // namespace detail

template <int V> using EntityDiagnosticTimingInfo_ = typename detail::EntityDiagnosticTimingInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EntityDiagnosticTimingInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EntityDiagnosticTimingInfo>{"EntityDiagnosticTimingInfo"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::EntityDiagnosticTimingInfo>{{
    "display_name",
    "entity",
    "time_in_ns",
    "percent_of_total",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EntityDiagnosticTimingInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.display_name;
        }
        else if constexpr (I == 1) {
            return value.entity;
        }
        else if constexpr (I == 2) {
            return value.time_in_ns;
        }
        else {
            return value.percent_of_total;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EntityDiagnosticTimingInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EntityDiagnosticTimingInfo>{"EntityDiagnosticTimingInfo"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::EntityDiagnosticTimingInfo>{{
    "display_name",
    "entity",
    "time_in_ns",
    "percent_of_total",
    "position",
    "dimension",
}};

template <>
struct field_accessor<::bedrock::protocol::EntityDiagnosticTimingInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.display_name;
        }
        else if constexpr (I == 1) {
            return value.entity;
        }
        else if constexpr (I == 2) {
            return value.time_in_ns;
        }
        else if constexpr (I == 3) {
            return value.percent_of_total;
        }
        else if constexpr (I == 4) {
            return value.position;
        }
        else {
            return value.dimension;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EntityDiagnosticTimingInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 2193)
struct Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, V> : Serializer<::bedrock::protocol::v407::EntityDiagnosticTimingInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EntityDiagnosticTimingInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EntityDiagnosticTimingInfo, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, V> : Serializer<::bedrock::protocol::EntityDiagnosticTimingInfo, 2193> {};

}  // namespace bedrock::protocol
