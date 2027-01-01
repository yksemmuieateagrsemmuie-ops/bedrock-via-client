#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeWeightedData.h>

namespace bedrock::protocol {

struct BiomeConditionalTransformationData {
    std::vector<::bedrock::protocol::BiomeWeightedData> transforms_into{};
    std::uint16_t condition_json{};
    std::uint32_t min_passing_neighbors{};

    friend bool operator==(const BiomeConditionalTransformationData &, const BiomeConditionalTransformationData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeConditionalTransformationData_ { using type = ::bedrock::protocol::BiomeConditionalTransformationData; };

}  // namespace detail

template <int V> using BiomeConditionalTransformationData_ = typename detail::BiomeConditionalTransformationData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeConditionalTransformationData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeConditionalTransformationData>{"BiomeConditionalTransformationData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::BiomeConditionalTransformationData>{{
    "transforms_into",
    "condition_json",
    "min_passing_neighbors",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeConditionalTransformationData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transforms_into;
        }
        else if constexpr (I == 1) {
            return value.condition_json;
        }
        else {
            return value.min_passing_neighbors;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConditionalTransformationData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConditionalTransformationData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeConditionalTransformationData, V> : Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407> {};

}  // namespace bedrock::protocol
