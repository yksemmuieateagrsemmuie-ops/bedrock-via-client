#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SyncWorldClockStateData {
    std::uint64_t clock_id{};
    std::int32_t time{};
    bool is_paused{};

    friend bool operator==(const SyncWorldClockStateData &, const SyncWorldClockStateData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SyncWorldClockStateData_ { using type = ::bedrock::protocol::SyncWorldClockStateData; };

}  // namespace detail

template <int V> using SyncWorldClockStateData_ = typename detail::SyncWorldClockStateData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncWorldClockStateData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncWorldClockStateData>{"SyncWorldClockStateData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SyncWorldClockStateData>{{
    "clock_id",
    "time",
    "is_paused",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncWorldClockStateData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.clock_id;
        }
        else if constexpr (I == 1) {
            return value.time;
        }
        else {
            return value.is_paused;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncWorldClockStateData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClockStateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClockStateData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncWorldClockStateData, V> : Serializer<::bedrock::protocol::SyncWorldClockStateData, 407> {};

}  // namespace bedrock::protocol
