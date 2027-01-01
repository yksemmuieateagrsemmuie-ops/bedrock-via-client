#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class RandomDistributionType : std::int32_t {
    SingleValued = 0,
    Uniform = 1,
    Gaussian = 2,
    InverseGaussian = 3,
    FixedGrid = 4,
    JitteredGrid = 5,
    Triangle = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RandomDistributionType_ { using type = ::bedrock::protocol::RandomDistributionType; };

}  // namespace detail

template <int V> using RandomDistributionType_ = typename detail::RandomDistributionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::RandomDistributionType, 7> values_v<::bedrock::protocol::RandomDistributionType>{{
    ::bedrock::protocol::RandomDistributionType::SingleValued,
    ::bedrock::protocol::RandomDistributionType::Uniform,
    ::bedrock::protocol::RandomDistributionType::Gaussian,
    ::bedrock::protocol::RandomDistributionType::InverseGaussian,
    ::bedrock::protocol::RandomDistributionType::FixedGrid,
    ::bedrock::protocol::RandomDistributionType::JitteredGrid,
    ::bedrock::protocol::RandomDistributionType::Triangle,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::RandomDistributionType>{{
    "singlevalued",
    "uniform",
    "gaussian",
    "inversegaussian",
    "fixedgrid",
    "jitteredgrid",
    "triangle",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::RandomDistributionType>{{
    "SINGLE_VALUED",
    "UNIFORM",
    "GAUSSIAN",
    "INVERSE_GAUSSIAN",
    "FIXED_GRID",
    "JITTERED_GRID",
    "TRIANGLE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::RandomDistributionType>{"RandomDistributionType"};

}  // namespace detail

}  // namespace bedrock::protocol
