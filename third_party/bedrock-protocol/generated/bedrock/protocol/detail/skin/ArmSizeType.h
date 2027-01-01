#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class ArmSizeType : std::uint8_t {
    Slim = 0,
    Wide = 1,
    Unknown = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ArmSizeType_ { using type = ::bedrock::protocol::ArmSizeType; };

}  // namespace detail

template <int V> using ArmSizeType_ = typename detail::ArmSizeType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ArmSizeType, 3> values_v<::bedrock::protocol::ArmSizeType>{{
    ::bedrock::protocol::ArmSizeType::Slim,
    ::bedrock::protocol::ArmSizeType::Wide,
    ::bedrock::protocol::ArmSizeType::Unknown,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ArmSizeType>{{
    "slim",
    "wide",
    "unknown",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ArmSizeType>{{
    "SLIM",
    "WIDE",
    "UNKNOWN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ArmSizeType>{"ArmSizeType"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::ArmSizeType> = true;

template <>
struct Naming<::bedrock::protocol::ArmSizeType, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::ArmSizeType, std::string_view>, 3> written{{
        {::bedrock::protocol::ArmSizeType::Slim, "slim"},
        {::bedrock::protocol::ArmSizeType::Wide, "wide"},
        {::bedrock::protocol::ArmSizeType::Unknown, "unknown"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::ArmSizeType, std::string_view>, 3> read{{
        {::bedrock::protocol::ArmSizeType::Slim, "slim"},
        {::bedrock::protocol::ArmSizeType::Wide, "wide"},
        {::bedrock::protocol::ArmSizeType::Unknown, "unknown"},
    }};
    static constexpr std::array<std::string_view, 3> names{{
        "slim",
        "wide",
        "unknown",
    }};
};

template <int V> requires (V >= 407 && V < 2168)
struct Naming<::bedrock::protocol::ArmSizeType, V> : Naming<::bedrock::protocol::ArmSizeType, 407> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ArmSizeType, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::ArmSizeType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArmSizeType, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ArmSizeType, V> : Serializer<::bedrock::protocol::ArmSizeType, 407> {};

}  // namespace bedrock::protocol
