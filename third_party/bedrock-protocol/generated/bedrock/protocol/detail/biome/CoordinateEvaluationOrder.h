#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CoordinateEvaluationOrder : std::int32_t {
    XYZ = 0,
    XZY = 1,
    YXZ = 2,
    YZX = 3,
    ZXY = 4,
    ZYX = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CoordinateEvaluationOrder_ { using type = ::bedrock::protocol::CoordinateEvaluationOrder; };

}  // namespace detail

template <int V> using CoordinateEvaluationOrder_ = typename detail::CoordinateEvaluationOrder_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CoordinateEvaluationOrder, 6> values_v<::bedrock::protocol::CoordinateEvaluationOrder>{{
    ::bedrock::protocol::CoordinateEvaluationOrder::XYZ,
    ::bedrock::protocol::CoordinateEvaluationOrder::XZY,
    ::bedrock::protocol::CoordinateEvaluationOrder::YXZ,
    ::bedrock::protocol::CoordinateEvaluationOrder::YZX,
    ::bedrock::protocol::CoordinateEvaluationOrder::ZXY,
    ::bedrock::protocol::CoordinateEvaluationOrder::ZYX,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::CoordinateEvaluationOrder>{{
    "xyz",
    "xzy",
    "yxz",
    "yzx",
    "zxy",
    "zyx",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::CoordinateEvaluationOrder>{{
    "XYZ",
    "XZY",
    "YXZ",
    "YZX",
    "ZXY",
    "ZYX",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CoordinateEvaluationOrder>{"CoordinateEvaluationOrder"};

}  // namespace detail

}  // namespace bedrock::protocol
