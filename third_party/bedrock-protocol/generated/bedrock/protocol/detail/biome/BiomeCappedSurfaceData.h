#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BiomeCappedSurfaceData {
    std::vector<std::uint32_t> floor_blocks{};
    std::vector<std::uint32_t> ceiling_blocks{};
    std::optional<std::uint32_t> sea_block{};
    std::optional<std::uint32_t> foundation_block{};
    std::optional<std::uint32_t> beach_block{};

    friend bool operator==(const BiomeCappedSurfaceData &, const BiomeCappedSurfaceData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeCappedSurfaceData_ { using type = ::bedrock::protocol::BiomeCappedSurfaceData; };

}  // namespace detail

template <int V> using BiomeCappedSurfaceData_ = typename detail::BiomeCappedSurfaceData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeCappedSurfaceData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeCappedSurfaceData>{"BiomeCappedSurfaceData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::BiomeCappedSurfaceData>{{
    "floor_blocks",
    "ceiling_blocks",
    "sea_block",
    "foundation_block",
    "beach_block",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeCappedSurfaceData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.floor_blocks;
        }
        else if constexpr (I == 1) {
            return value.ceiling_blocks;
        }
        else if constexpr (I == 2) {
            return value.sea_block;
        }
        else if constexpr (I == 3) {
            return value.foundation_block;
        }
        else {
            return value.beach_block;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCappedSurfaceData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCappedSurfaceData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeCappedSurfaceData, V> : Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407> {};

}  // namespace bedrock::protocol
