#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class EasingType : std::uint32_t {
    Linear = 0,
    Spring = 1,
    InQuad = 2,
    OutQuad = 3,
    InOutQuad = 4,
    InCubic = 5,
    OutCubic = 6,
    InOutCubic = 7,
    InQuart = 8,
    OutQuart = 9,
    InOutQuart = 10,
    InQuint = 11,
    OutQuint = 12,
    InOutQuint = 13,
    InSine = 14,
    OutSine = 15,
    InOutSine = 16,
    InExpo = 17,
    OutExpo = 18,
    InOutExpo = 19,
    InCirc = 20,
    OutCirc = 21,
    InOutCirc = 22,
    InBounce = 23,
    OutBounce = 24,
    InOutBounce = 25,
    InBack = 26,
    OutBack = 27,
    InOutBack = 28,
    InElastic = 29,
    OutElastic = 30,
    InOutElastic = 31,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct EasingType_ { using type = ::bedrock::protocol::EasingType; };

}  // namespace detail

template <int V> using EasingType_ = typename detail::EasingType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::EasingType, 32> values_v<::bedrock::protocol::EasingType>{{
    ::bedrock::protocol::EasingType::Linear,
    ::bedrock::protocol::EasingType::Spring,
    ::bedrock::protocol::EasingType::InQuad,
    ::bedrock::protocol::EasingType::OutQuad,
    ::bedrock::protocol::EasingType::InOutQuad,
    ::bedrock::protocol::EasingType::InCubic,
    ::bedrock::protocol::EasingType::OutCubic,
    ::bedrock::protocol::EasingType::InOutCubic,
    ::bedrock::protocol::EasingType::InQuart,
    ::bedrock::protocol::EasingType::OutQuart,
    ::bedrock::protocol::EasingType::InOutQuart,
    ::bedrock::protocol::EasingType::InQuint,
    ::bedrock::protocol::EasingType::OutQuint,
    ::bedrock::protocol::EasingType::InOutQuint,
    ::bedrock::protocol::EasingType::InSine,
    ::bedrock::protocol::EasingType::OutSine,
    ::bedrock::protocol::EasingType::InOutSine,
    ::bedrock::protocol::EasingType::InExpo,
    ::bedrock::protocol::EasingType::OutExpo,
    ::bedrock::protocol::EasingType::InOutExpo,
    ::bedrock::protocol::EasingType::InCirc,
    ::bedrock::protocol::EasingType::OutCirc,
    ::bedrock::protocol::EasingType::InOutCirc,
    ::bedrock::protocol::EasingType::InBounce,
    ::bedrock::protocol::EasingType::OutBounce,
    ::bedrock::protocol::EasingType::InOutBounce,
    ::bedrock::protocol::EasingType::InBack,
    ::bedrock::protocol::EasingType::OutBack,
    ::bedrock::protocol::EasingType::InOutBack,
    ::bedrock::protocol::EasingType::InElastic,
    ::bedrock::protocol::EasingType::OutElastic,
    ::bedrock::protocol::EasingType::InOutElastic,
}};

template <>
inline constexpr std::array<std::string_view, 32> names_v<::bedrock::protocol::EasingType>{{
    "linear",
    "spring",
    "in_quad",
    "out_quad",
    "in_out_quad",
    "in_cubic",
    "out_cubic",
    "in_out_cubic",
    "in_quart",
    "out_quart",
    "in_out_quart",
    "in_quint",
    "out_quint",
    "in_out_quint",
    "in_sine",
    "out_sine",
    "in_out_sine",
    "in_expo",
    "out_expo",
    "in_out_expo",
    "in_circ",
    "out_circ",
    "in_out_circ",
    "in_bounce",
    "out_bounce",
    "in_out_bounce",
    "in_back",
    "out_back",
    "in_out_back",
    "in_elastic",
    "out_elastic",
    "in_out_elastic",
}};

template <>
inline constexpr std::array<std::string_view, 32> schema_names_v<::bedrock::protocol::EasingType>{{
    "LINEAR",
    "SPRING",
    "IN_QUAD",
    "OUT_QUAD",
    "IN_OUT_QUAD",
    "IN_CUBIC",
    "OUT_CUBIC",
    "IN_OUT_CUBIC",
    "IN_QUART",
    "OUT_QUART",
    "IN_OUT_QUART",
    "IN_QUINT",
    "OUT_QUINT",
    "IN_OUT_QUINT",
    "IN_SINE",
    "OUT_SINE",
    "IN_OUT_SINE",
    "IN_EXPO",
    "OUT_EXPO",
    "IN_OUT_EXPO",
    "IN_CIRC",
    "OUT_CIRC",
    "IN_OUT_CIRC",
    "IN_BOUNCE",
    "OUT_BOUNCE",
    "IN_OUT_BOUNCE",
    "IN_BACK",
    "OUT_BACK",
    "IN_OUT_BACK",
    "IN_ELASTIC",
    "OUT_ELASTIC",
    "IN_OUT_ELASTIC",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::EasingType>{"EasingType"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::EasingType> = true;

template <>
struct Naming<::bedrock::protocol::EasingType, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::EasingType, std::string_view>, 32> written{{
        {::bedrock::protocol::EasingType::Linear, "linear"},
        {::bedrock::protocol::EasingType::Spring, "spring"},
        {::bedrock::protocol::EasingType::InQuad, "in_quad"},
        {::bedrock::protocol::EasingType::OutQuad, "out_quad"},
        {::bedrock::protocol::EasingType::InOutQuad, "in_out_quad"},
        {::bedrock::protocol::EasingType::InCubic, "in_cubic"},
        {::bedrock::protocol::EasingType::OutCubic, "out_cubic"},
        {::bedrock::protocol::EasingType::InOutCubic, "in_out_cubic"},
        {::bedrock::protocol::EasingType::InQuart, "in_quart"},
        {::bedrock::protocol::EasingType::OutQuart, "out_quart"},
        {::bedrock::protocol::EasingType::InOutQuart, "in_out_quart"},
        {::bedrock::protocol::EasingType::InQuint, "in_quint"},
        {::bedrock::protocol::EasingType::OutQuint, "out_quint"},
        {::bedrock::protocol::EasingType::InOutQuint, "in_out_quint"},
        {::bedrock::protocol::EasingType::InSine, "in_sine"},
        {::bedrock::protocol::EasingType::OutSine, "out_sine"},
        {::bedrock::protocol::EasingType::InOutSine, "in_out_sine"},
        {::bedrock::protocol::EasingType::InExpo, "in_expo"},
        {::bedrock::protocol::EasingType::OutExpo, "out_expo"},
        {::bedrock::protocol::EasingType::InOutExpo, "in_out_expo"},
        {::bedrock::protocol::EasingType::InCirc, "in_circ"},
        {::bedrock::protocol::EasingType::OutCirc, "out_circ"},
        {::bedrock::protocol::EasingType::InOutCirc, "in_out_circ"},
        {::bedrock::protocol::EasingType::InBounce, "in_bounce"},
        {::bedrock::protocol::EasingType::OutBounce, "out_bounce"},
        {::bedrock::protocol::EasingType::InOutBounce, "in_out_bounce"},
        {::bedrock::protocol::EasingType::InBack, "in_back"},
        {::bedrock::protocol::EasingType::OutBack, "out_back"},
        {::bedrock::protocol::EasingType::InOutBack, "in_out_back"},
        {::bedrock::protocol::EasingType::InElastic, "in_elastic"},
        {::bedrock::protocol::EasingType::OutElastic, "out_elastic"},
        {::bedrock::protocol::EasingType::InOutElastic, "in_out_elastic"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::EasingType, std::string_view>, 32> read{{
        {::bedrock::protocol::EasingType::Linear, "linear"},
        {::bedrock::protocol::EasingType::Spring, "spring"},
        {::bedrock::protocol::EasingType::InQuad, "in_quad"},
        {::bedrock::protocol::EasingType::OutQuad, "out_quad"},
        {::bedrock::protocol::EasingType::InOutQuad, "in_out_quad"},
        {::bedrock::protocol::EasingType::InCubic, "in_cubic"},
        {::bedrock::protocol::EasingType::OutCubic, "out_cubic"},
        {::bedrock::protocol::EasingType::InOutCubic, "in_out_cubic"},
        {::bedrock::protocol::EasingType::InQuart, "in_quart"},
        {::bedrock::protocol::EasingType::OutQuart, "out_quart"},
        {::bedrock::protocol::EasingType::InOutQuart, "in_out_quart"},
        {::bedrock::protocol::EasingType::InQuint, "in_quint"},
        {::bedrock::protocol::EasingType::OutQuint, "out_quint"},
        {::bedrock::protocol::EasingType::InOutQuint, "in_out_quint"},
        {::bedrock::protocol::EasingType::InSine, "in_sine"},
        {::bedrock::protocol::EasingType::OutSine, "out_sine"},
        {::bedrock::protocol::EasingType::InOutSine, "in_out_sine"},
        {::bedrock::protocol::EasingType::InExpo, "in_expo"},
        {::bedrock::protocol::EasingType::OutExpo, "out_expo"},
        {::bedrock::protocol::EasingType::InOutExpo, "in_out_expo"},
        {::bedrock::protocol::EasingType::InCirc, "in_circ"},
        {::bedrock::protocol::EasingType::OutCirc, "out_circ"},
        {::bedrock::protocol::EasingType::InOutCirc, "in_out_circ"},
        {::bedrock::protocol::EasingType::InBounce, "in_bounce"},
        {::bedrock::protocol::EasingType::OutBounce, "out_bounce"},
        {::bedrock::protocol::EasingType::InOutBounce, "in_out_bounce"},
        {::bedrock::protocol::EasingType::InBack, "in_back"},
        {::bedrock::protocol::EasingType::OutBack, "out_back"},
        {::bedrock::protocol::EasingType::InOutBack, "in_out_back"},
        {::bedrock::protocol::EasingType::InElastic, "in_elastic"},
        {::bedrock::protocol::EasingType::OutElastic, "out_elastic"},
        {::bedrock::protocol::EasingType::InOutElastic, "in_out_elastic"},
    }};
    static constexpr std::array<std::string_view, 32> names{{
        "linear",
        "spring",
        "in_quad",
        "out_quad",
        "in_out_quad",
        "in_cubic",
        "out_cubic",
        "in_out_cubic",
        "in_quart",
        "out_quart",
        "in_out_quart",
        "in_quint",
        "out_quint",
        "in_out_quint",
        "in_sine",
        "out_sine",
        "in_out_sine",
        "in_expo",
        "out_expo",
        "in_out_expo",
        "in_circ",
        "out_circ",
        "in_out_circ",
        "in_bounce",
        "out_bounce",
        "in_out_bounce",
        "in_back",
        "out_back",
        "in_out_back",
        "in_elastic",
        "out_elastic",
        "in_out_elastic",
    }};
};

template <int V> requires (V >= 407 && V <= 2259)
struct Naming<::bedrock::protocol::EasingType, V> : Naming<::bedrock::protocol::EasingType, 407> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EasingType, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::EasingType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EasingType, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::EasingType, V> : Serializer<::bedrock::protocol::EasingType, 407> {};

}  // namespace bedrock::protocol
