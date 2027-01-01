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

#include <bedrock/protocol/detail/biome/RandomDistributionType.h>
#include <bedrock/protocol/detail/molang/ExpressionOp.h>

namespace bedrock::protocol {

struct BiomeCoordinateData {
    ::bedrock::protocol::ExpressionOp min_value_type{};
    std::uint16_t min_value{};
    ::bedrock::protocol::ExpressionOp max_value_type{};
    std::uint16_t max_value{};
    std::uint32_t grid_offset{};
    std::uint32_t grid_step_size{};
    ::bedrock::protocol::RandomDistributionType distribution{};

    friend bool operator==(const BiomeCoordinateData &, const BiomeCoordinateData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeCoordinateData_ { using type = ::bedrock::protocol::BiomeCoordinateData; };

}  // namespace detail

template <int V> using BiomeCoordinateData_ = typename detail::BiomeCoordinateData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeCoordinateData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeCoordinateData>{"BiomeCoordinateData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::BiomeCoordinateData>{{
    "min_value_type",
    "min_value",
    "max_value_type",
    "max_value",
    "grid_offset",
    "grid_step_size",
    "distribution",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeCoordinateData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_value_type;
        }
        else if constexpr (I == 1) {
            return value.min_value;
        }
        else if constexpr (I == 2) {
            return value.max_value_type;
        }
        else if constexpr (I == 3) {
            return value.max_value;
        }
        else if constexpr (I == 4) {
            return value.grid_offset;
        }
        else if constexpr (I == 5) {
            return value.grid_step_size;
        }
        else {
            return value.distribution;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeCoordinateData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeCoordinateData, V> : Serializer<::bedrock::protocol::BiomeCoordinateData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeCoordinateData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeCoordinateData, V> : Serializer<::bedrock::protocol::BiomeCoordinateData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeCoordinateData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeCoordinateData, V> : Serializer<::bedrock::protocol::BiomeCoordinateData, 859> {};

}  // namespace bedrock::protocol
