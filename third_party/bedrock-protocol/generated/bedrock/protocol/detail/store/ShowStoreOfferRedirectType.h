#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ShowStoreOfferRedirectType : std::uint8_t {
    MarketplaceOffer = 0,
    DressingRoomOffer = 1,
    ThirdPartyServerPage = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ShowStoreOfferRedirectType_ { using type = ::bedrock::protocol::ShowStoreOfferRedirectType; };

}  // namespace detail

template <int V> using ShowStoreOfferRedirectType_ = typename detail::ShowStoreOfferRedirectType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ShowStoreOfferRedirectType, 3> values_v<::bedrock::protocol::ShowStoreOfferRedirectType>{{
    ::bedrock::protocol::ShowStoreOfferRedirectType::MarketplaceOffer,
    ::bedrock::protocol::ShowStoreOfferRedirectType::DressingRoomOffer,
    ::bedrock::protocol::ShowStoreOfferRedirectType::ThirdPartyServerPage,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ShowStoreOfferRedirectType>{{
    "marketplaceoffer",
    "dressingroomoffer",
    "thirdpartyserverpage",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ShowStoreOfferRedirectType>{{
    "MARKETPLACE_OFFER",
    "DRESSING_ROOM_OFFER",
    "THIRD_PARTY_SERVER_PAGE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ShowStoreOfferRedirectType>{"ShowStoreOfferRedirectType"};

}  // namespace detail

}  // namespace bedrock::protocol
