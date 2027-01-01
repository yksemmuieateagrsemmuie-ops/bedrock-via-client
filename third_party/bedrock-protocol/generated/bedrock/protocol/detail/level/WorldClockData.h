#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/TimeMarkerData.h>

namespace bedrock::protocol {

struct WorldClockData {
    std::uint64_t id{};
    std::string name{};
    std::int32_t time{};
    bool is_paused{};
    std::vector<::bedrock::protocol::TimeMarkerData> time_markers{};

    friend bool operator==(const WorldClockData &, const WorldClockData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct WorldClockData_ { using type = ::bedrock::protocol::WorldClockData; };

}  // namespace detail

template <int V> using WorldClockData_ = typename detail::WorldClockData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::WorldClockData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::WorldClockData>{"WorldClockData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::WorldClockData>{{
    "id",
    "name",
    "time",
    "is_paused",
    "time_markers",
}};

template <>
struct field_accessor<::bedrock::protocol::WorldClockData> {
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
        else if constexpr (I == 3) {
            return value.is_paused;
        }
        else {
            return value.time_markers;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::WorldClockData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::WorldClockData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WorldClockData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::WorldClockData, V> : Serializer<::bedrock::protocol::WorldClockData, 407> {};

}  // namespace bedrock::protocol
