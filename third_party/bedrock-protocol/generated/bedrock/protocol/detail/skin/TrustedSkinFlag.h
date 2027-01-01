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

enum class TrustedSkinFlag : std::int8_t {
    Unset = 0,
    False = 1,
    True = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct TrustedSkinFlag_ { using type = ::bedrock::protocol::TrustedSkinFlag; };

}  // namespace detail

template <int V> using TrustedSkinFlag_ = typename detail::TrustedSkinFlag_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::TrustedSkinFlag, 3> values_v<::bedrock::protocol::TrustedSkinFlag>{{
    ::bedrock::protocol::TrustedSkinFlag::Unset,
    ::bedrock::protocol::TrustedSkinFlag::False,
    ::bedrock::protocol::TrustedSkinFlag::True,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::TrustedSkinFlag>{{
    "unset",
    "false",
    "true",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::TrustedSkinFlag>{{
    "UNSET",
    "FALSE",
    "TRUE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::TrustedSkinFlag>{"TrustedSkinFlag"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::TrustedSkinFlag> = true;

template <>
struct Naming<::bedrock::protocol::TrustedSkinFlag, 2168> {
    static constexpr std::array<std::pair<::bedrock::protocol::TrustedSkinFlag, std::string_view>, 3> written{{
        {::bedrock::protocol::TrustedSkinFlag::Unset, "unset"},
        {::bedrock::protocol::TrustedSkinFlag::False, "false"},
        {::bedrock::protocol::TrustedSkinFlag::True, "true"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::TrustedSkinFlag, std::string_view>, 3> read{{
        {::bedrock::protocol::TrustedSkinFlag::Unset, "unset"},
        {::bedrock::protocol::TrustedSkinFlag::False, "false"},
        {::bedrock::protocol::TrustedSkinFlag::True, "true"},
    }};
    static constexpr std::array<std::string_view, 3> names{{
        "unset",
        "false",
        "true",
    }};
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Naming<::bedrock::protocol::TrustedSkinFlag, V> : Naming<::bedrock::protocol::TrustedSkinFlag, 2168> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TrustedSkinFlag, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::TrustedSkinFlag value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrustedSkinFlag, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::TrustedSkinFlag, V> : Serializer<::bedrock::protocol::TrustedSkinFlag, 407> {};

}  // namespace bedrock::protocol
