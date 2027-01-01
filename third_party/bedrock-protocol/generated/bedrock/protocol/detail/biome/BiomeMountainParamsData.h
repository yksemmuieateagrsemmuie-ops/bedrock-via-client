#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>

namespace bedrock::protocol {

struct BiomeMountainParamsData {
    ::bedrock::protocol::BlockRuntimeId steep_block{};
    bool north_slopes{};
    bool south_slopes{};
    bool west_slopes{};
    bool east_slopes{};
    bool top_slide_enabled{};

    friend bool operator==(const BiomeMountainParamsData &, const BiomeMountainParamsData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeMountainParamsData_ { using type = ::bedrock::protocol::BiomeMountainParamsData; };

}  // namespace detail

template <int V> using BiomeMountainParamsData_ = typename detail::BiomeMountainParamsData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeMountainParamsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeMountainParamsData>{"BiomeMountainParamsData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::BiomeMountainParamsData>{{
    "steep_block",
    "north_slopes",
    "south_slopes",
    "west_slopes",
    "east_slopes",
    "top_slide_enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeMountainParamsData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.steep_block;
        }
        else if constexpr (I == 1) {
            return value.north_slopes;
        }
        else if constexpr (I == 2) {
            return value.south_slopes;
        }
        else if constexpr (I == 3) {
            return value.west_slopes;
        }
        else if constexpr (I == 4) {
            return value.east_slopes;
        }
        else {
            return value.top_slide_enabled;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeMountainParamsData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMountainParamsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMountainParamsData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeMountainParamsData, V> : Serializer<::bedrock::protocol::BiomeMountainParamsData, 407> {};

}  // namespace bedrock::protocol
