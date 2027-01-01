#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/store/ShowStoreOfferRedirectType.h>

namespace bedrock::protocol {

namespace v407 {

struct ShowStoreOfferPacket {
    static constexpr int Id = 91;
    std::string offer_id{};
    bool show_all{};

    friend bool operator==(const ShowStoreOfferPacket &, const ShowStoreOfferPacket &) = default;
};

}  // namespace v407

namespace v630 {

struct ShowStoreOfferPacket {
    static constexpr int Id = 91;
    std::string offer_id{};
    ::bedrock::protocol::ShowStoreOfferRedirectType redirect_type{};

    friend bool operator==(const ShowStoreOfferPacket &, const ShowStoreOfferPacket &) = default;
};

}  // namespace v630

struct ShowStoreOfferPacket {
    static constexpr int Id = 91;
    ::bedrock::protocol::UUID offer_id{};
    ::bedrock::protocol::ShowStoreOfferRedirectType redirect_type{};

    friend bool operator==(const ShowStoreOfferPacket &, const ShowStoreOfferPacket &) = default;
};

namespace detail {

template <int V>
struct ShowStoreOfferPacket_;

template <int V> requires (V >= 407 && V < 630)
struct ShowStoreOfferPacket_<V> { using type = ::bedrock::protocol::v407::ShowStoreOfferPacket; };

template <int V> requires (V >= 630 && V < 859)
struct ShowStoreOfferPacket_<V> { using type = ::bedrock::protocol::v630::ShowStoreOfferPacket; };

template <int V> requires (V >= 859 && V <= 2259)
struct ShowStoreOfferPacket_<V> { using type = ::bedrock::protocol::ShowStoreOfferPacket; };

}  // namespace detail

template <int V> using ShowStoreOfferPacket_ = typename detail::ShowStoreOfferPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ShowStoreOfferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ShowStoreOfferPacket>{"ShowStoreOfferPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ShowStoreOfferPacket>{{
    "offer_id",
    "show_all",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ShowStoreOfferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.offer_id;
        }
        else {
            return value.show_all;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v630::ShowStoreOfferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v630::ShowStoreOfferPacket>{"ShowStoreOfferPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v630::ShowStoreOfferPacket>{{
    "offer_id",
    "redirect_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v630::ShowStoreOfferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.offer_id;
        }
        else {
            return value.redirect_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ShowStoreOfferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ShowStoreOfferPacket>{"ShowStoreOfferPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ShowStoreOfferPacket>{{
    "offer_id",
    "redirect_type",
}};

template <>
struct field_accessor<::bedrock::protocol::ShowStoreOfferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.offer_id;
        }
        else {
            return value.redirect_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ShowStoreOfferPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShowStoreOfferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShowStoreOfferPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 630)
struct Serializer<::bedrock::protocol::v407::ShowStoreOfferPacket, V> : Serializer<::bedrock::protocol::v407::ShowStoreOfferPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v630::ShowStoreOfferPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v630::ShowStoreOfferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v630::ShowStoreOfferPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 859)
struct Serializer<::bedrock::protocol::v630::ShowStoreOfferPacket, V> : Serializer<::bedrock::protocol::v630::ShowStoreOfferPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::ShowStoreOfferPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowStoreOfferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowStoreOfferPacket, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::ShowStoreOfferPacket, V> : Serializer<::bedrock::protocol::ShowStoreOfferPacket, 859> {};

}  // namespace bedrock::protocol
