#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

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

namespace bedrock::protocol {

struct TimeMarkerData {
    std::uint64_t id{};
    std::string name{};
    std::int32_t time{};
    std::optional<std::int32_t> period{};

    friend bool operator==(const TimeMarkerData &, const TimeMarkerData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct TimeMarkerData_ { using type = ::bedrock::protocol::TimeMarkerData; };

}  // namespace detail

template <int V> using TimeMarkerData_ = typename detail::TimeMarkerData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TimeMarkerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TimeMarkerData>{"TimeMarkerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::TimeMarkerData>{{
    "id",
    "name",
    "time",
    "period",
}};

template <>
struct field_accessor<::bedrock::protocol::TimeMarkerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.time;
        }
        else {
            return value.period;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TimeMarkerData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TimeMarkerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TimeMarkerData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::TimeMarkerData, V> : Serializer<::bedrock::protocol::TimeMarkerData, 407> {};

}  // namespace bedrock::protocol
