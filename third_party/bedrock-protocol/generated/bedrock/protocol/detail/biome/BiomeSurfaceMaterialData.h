#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>

namespace bedrock::protocol {

struct BiomeSurfaceMaterialData {
    ::bedrock::protocol::BlockRuntimeId top_block{};
    ::bedrock::protocol::BlockRuntimeId mid_block{};
    ::bedrock::protocol::BlockRuntimeId sea_floor_block{};
    ::bedrock::protocol::BlockRuntimeId foundation_block{};
    ::bedrock::protocol::BlockRuntimeId sea_block{};
    std::int32_t sea_floor_depth{};

    friend bool operator==(const BiomeSurfaceMaterialData &, const BiomeSurfaceMaterialData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeSurfaceMaterialData_ { using type = ::bedrock::protocol::BiomeSurfaceMaterialData; };

}  // namespace detail

template <int V> using BiomeSurfaceMaterialData_ = typename detail::BiomeSurfaceMaterialData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeSurfaceMaterialData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeSurfaceMaterialData>{"BiomeSurfaceMaterialData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::BiomeSurfaceMaterialData>{{
    "top_block",
    "mid_block",
    "sea_floor_block",
    "foundation_block",
    "sea_block",
    "sea_floor_depth",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeSurfaceMaterialData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.top_block;
        }
        else if constexpr (I == 1) {
            return value.mid_block;
        }
        else if constexpr (I == 2) {
            return value.sea_floor_block;
        }
        else if constexpr (I == 3) {
            return value.foundation_block;
        }
        else if constexpr (I == 4) {
            return value.sea_block;
        }
        else {
            return value.sea_floor_depth;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, V> : Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407> {};

}  // namespace bedrock::protocol
