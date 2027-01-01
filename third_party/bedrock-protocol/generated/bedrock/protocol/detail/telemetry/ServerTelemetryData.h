#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ServerTelemetryData {
    std::string server_id{};
    std::string scenario_id{};
    std::string world_id{};
    std::string owner_id{};

    friend bool operator==(const ServerTelemetryData &, const ServerTelemetryData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ServerTelemetryData_ { using type = ::bedrock::protocol::ServerTelemetryData; };

}  // namespace detail

template <int V> using ServerTelemetryData_ = typename detail::ServerTelemetryData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerTelemetryData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerTelemetryData>{"ServerTelemetryData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ServerTelemetryData>{{
    "server_id",
    "scenario_id",
    "world_id",
    "owner_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerTelemetryData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.server_id;
        }
        else if constexpr (I == 1) {
            return value.scenario_id;
        }
        else if constexpr (I == 2) {
            return value.world_id;
        }
        else {
            return value.owner_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerTelemetryData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerTelemetryData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerTelemetryData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerTelemetryData, V> : Serializer<::bedrock::protocol::ServerTelemetryData, 407> {};

}  // namespace bedrock::protocol
