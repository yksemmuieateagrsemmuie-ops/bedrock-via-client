#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class PartyDestinationCookieIntent : std::int8_t {
    Notify = 0,
    OptIn = 1,
    OptOut = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PartyDestinationCookieIntent_ { using type = ::bedrock::protocol::PartyDestinationCookieIntent; };

}  // namespace detail

template <int V> using PartyDestinationCookieIntent_ = typename detail::PartyDestinationCookieIntent_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PartyDestinationCookieIntent, 3> values_v<::bedrock::protocol::PartyDestinationCookieIntent>{{
    ::bedrock::protocol::PartyDestinationCookieIntent::Notify,
    ::bedrock::protocol::PartyDestinationCookieIntent::OptIn,
    ::bedrock::protocol::PartyDestinationCookieIntent::OptOut,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PartyDestinationCookieIntent>{{
    "notify",
    "optin",
    "optout",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PartyDestinationCookieIntent>{{
    "NOTIFY",
    "OPT_IN",
    "OPT_OUT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PartyDestinationCookieIntent>{"PartyDestinationCookieIntent"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::PartyDestinationCookieIntent> = true;

template <>
struct Naming<::bedrock::protocol::PartyDestinationCookieIntent, 1001> {
    static constexpr std::array<std::pair<::bedrock::protocol::PartyDestinationCookieIntent, std::string_view>, 3> written{{
        {::bedrock::protocol::PartyDestinationCookieIntent::Notify, "notify"},
        {::bedrock::protocol::PartyDestinationCookieIntent::OptIn, "optin"},
        {::bedrock::protocol::PartyDestinationCookieIntent::OptOut, "optout"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::PartyDestinationCookieIntent, std::string_view>, 3> read{{
        {::bedrock::protocol::PartyDestinationCookieIntent::Notify, "notify"},
        {::bedrock::protocol::PartyDestinationCookieIntent::OptIn, "optin"},
        {::bedrock::protocol::PartyDestinationCookieIntent::OptOut, "optout"},
    }};
    static constexpr std::array<std::string_view, 3> names{{
        "notify",
        "optin",
        "optout",
    }};
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Naming<::bedrock::protocol::PartyDestinationCookieIntent, V> : Naming<::bedrock::protocol::PartyDestinationCookieIntent, 1001> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::PartyDestinationCookieIntent value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyDestinationCookieIntent, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PartyDestinationCookieIntent, V> : Serializer<::bedrock::protocol::PartyDestinationCookieIntent, 407> {};

}  // namespace bedrock::protocol
