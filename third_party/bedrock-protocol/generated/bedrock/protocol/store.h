#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/store/PurchaseReceiptPacket.h>
#include <bedrock/protocol/detail/store/RefreshEntitlementsPacket.h>
#include <bedrock/protocol/detail/store/ServerStoreInfoPacket.h>
#include <bedrock/protocol/detail/store/ShowProfilePacket.h>
#include <bedrock/protocol/detail/store/ShowStoreOfferPacket.h>
#include <bedrock/protocol/detail/store/ShowStoreOfferRedirectType.h>

namespace bedrock::protocol {

template <int V>
struct store_types;

template <int V> requires (V >= 407 && V < 618)
struct store_types<V> {
    using types = type_list<
        ::bedrock::protocol::ShowProfilePacket,
        ::bedrock::protocol::ShowStoreOfferRedirectType,
        ::bedrock::protocol::v407::ShowStoreOfferPacket,
        ::bedrock::protocol::PurchaseReceiptPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 630)
struct store_types<V> {
    using types = type_list<
        ::bedrock::protocol::ShowProfilePacket,
        ::bedrock::protocol::RefreshEntitlementsPacket,
        ::bedrock::protocol::ShowStoreOfferRedirectType,
        ::bedrock::protocol::v407::ShowStoreOfferPacket,
        ::bedrock::protocol::PurchaseReceiptPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 630 && V < 859)
struct store_types<V> {
    using types = type_list<
        ::bedrock::protocol::ShowProfilePacket,
        ::bedrock::protocol::RefreshEntitlementsPacket,
        ::bedrock::protocol::ShowStoreOfferRedirectType,
        ::bedrock::protocol::v630::ShowStoreOfferPacket,
        ::bedrock::protocol::PurchaseReceiptPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 975)
struct store_types<V> {
    using types = type_list<
        ::bedrock::protocol::ShowProfilePacket,
        ::bedrock::protocol::RefreshEntitlementsPacket,
        ::bedrock::protocol::ShowStoreOfferRedirectType,
        ::bedrock::protocol::ShowStoreOfferPacket,
        ::bedrock::protocol::PurchaseReceiptPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V <= 2259)
struct store_types<V> {
    using types = type_list<
        ::bedrock::protocol::ShowProfilePacket,
        ::bedrock::protocol::RefreshEntitlementsPacket,
        ::bedrock::protocol::ShowStoreOfferRedirectType,
        ::bedrock::protocol::ShowStoreOfferPacket,
        ::bedrock::protocol::PurchaseReceiptPacket,
        ::bedrock::protocol::ServerStoreInfoPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
