#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PurchaseReceiptPacket {
    static constexpr int Id = 92;
    std::vector<std::string> purchase_receipts{};

    friend bool operator==(const PurchaseReceiptPacket &, const PurchaseReceiptPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PurchaseReceiptPacket_ { using type = ::bedrock::protocol::PurchaseReceiptPacket; };

}  // namespace detail

template <int V> using PurchaseReceiptPacket_ = typename detail::PurchaseReceiptPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PurchaseReceiptPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PurchaseReceiptPacket>{"PurchaseReceiptPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PurchaseReceiptPacket>{{
    "purchase_receipts",
}};

template <>
struct field_accessor<::bedrock::protocol::PurchaseReceiptPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.purchase_receipts;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PurchaseReceiptPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PurchaseReceiptPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PurchaseReceiptPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PurchaseReceiptPacket, V> : Serializer<::bedrock::protocol::PurchaseReceiptPacket, 407> {};

}  // namespace bedrock::protocol
