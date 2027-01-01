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

#include <bedrock/protocol/detail/biome/BiomeCoordinateData.h>
#include <bedrock/protocol/detail/biome/CoordinateEvaluationOrder.h>
#include <bedrock/protocol/detail/molang/ExpressionOp.h>

namespace bedrock::protocol {

struct BiomeScatterParamData {
    std::vector<::bedrock::protocol::BiomeCoordinateData> coordinates{};
    ::bedrock::protocol::CoordinateEvaluationOrder eval_order{};
    ::bedrock::protocol::ExpressionOp chance_percent_type{};
    std::uint16_t chance_percent{};
    std::int32_t chance_numerator{};
    std::int32_t chance_denominator{};
    ::bedrock::protocol::ExpressionOp iterations_type{};
    std::uint16_t iterations{};

    friend bool operator==(const BiomeScatterParamData &, const BiomeScatterParamData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeScatterParamData_ { using type = ::bedrock::protocol::BiomeScatterParamData; };

}  // namespace detail

template <int V> using BiomeScatterParamData_ = typename detail::BiomeScatterParamData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeScatterParamData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeScatterParamData>{"BiomeScatterParamData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::BiomeScatterParamData>{{
    "coordinates",
    "eval_order",
    "chance_percent_type",
    "chance_percent",
    "chance_numerator",
    "chance_denominator",
    "iterations_type",
    "iterations",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeScatterParamData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.coordinates;
        }
        else if constexpr (I == 1) {
            return value.eval_order;
        }
        else if constexpr (I == 2) {
            return value.chance_percent_type;
        }
        else if constexpr (I == 3) {
            return value.chance_percent;
        }
        else if constexpr (I == 4) {
            return value.chance_numerator;
        }
        else if constexpr (I == 5) {
            return value.chance_denominator;
        }
        else if constexpr (I == 6) {
            return value.iterations_type;
        }
        else {
            return value.iterations;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeScatterParamData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeScatterParamData, V> : Serializer<::bedrock::protocol::BiomeScatterParamData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeScatterParamData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeScatterParamData, V> : Serializer<::bedrock::protocol::BiomeScatterParamData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeScatterParamData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeScatterParamData, V> : Serializer<::bedrock::protocol::BiomeScatterParamData, 859> {};

}  // namespace bedrock::protocol
