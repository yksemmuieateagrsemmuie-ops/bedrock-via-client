#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/AddPage.h>
#include <bedrock/protocol/detail/item/BookEditAction.h>
#include <bedrock/protocol/detail/item/DeletePage.h>
#include <bedrock/protocol/detail/item/Finalize.h>
#include <bedrock/protocol/detail/item/ReplacePage.h>
#include <bedrock/protocol/detail/item/SwapPages.h>

namespace bedrock::protocol {

namespace v407 {

struct BookEditPacket {
    static constexpr int Id = 97;
    ::bedrock::protocol::v407::BookEditAction action{};
    std::int32_t book_slot{};
    std::int32_t page_index{};
    std::int32_t swap_with_index{};
    std::string page_text{};
    std::string photo_name{};
    std::string title{};
    std::string author{};
    std::string xuid{};

    friend bool operator==(const BookEditPacket &, const BookEditPacket &) = default;
};

}  // namespace v407

struct BookEditPacket {
    static constexpr int Id = 97;
    std::int32_t book_slot{};
    std::variant<::bedrock::protocol::ReplacePage, ::bedrock::protocol::AddPage, ::bedrock::protocol::DeletePage, ::bedrock::protocol::SwapPages, ::bedrock::protocol::Finalize> operation{};

    friend bool operator==(const BookEditPacket &, const BookEditPacket &) = default;
};

namespace detail {

template <int V>
struct BookEditPacket_;

template <int V> requires (V >= 407 && V < 924)
struct BookEditPacket_<V> { using type = ::bedrock::protocol::v407::BookEditPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct BookEditPacket_<V> { using type = ::bedrock::protocol::BookEditPacket; };

}  // namespace detail

template <int V> using BookEditPacket_ = typename detail::BookEditPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BookEditPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BookEditPacket>{"BookEditPacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::BookEditPacket>{{
    "action",
    "book_slot",
    "page_index",
    "swap_with_index",
    "page_text",
    "photo_name",
    "title",
    "author",
    "xuid",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BookEditPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.book_slot;
        }
        else if constexpr (I == 2) {
            return value.page_index;
        }
        else if constexpr (I == 3) {
            return value.swap_with_index;
        }
        else if constexpr (I == 4) {
            return value.page_text;
        }
        else if constexpr (I == 5) {
            return value.photo_name;
        }
        else if constexpr (I == 6) {
            return value.title;
        }
        else if constexpr (I == 7) {
            return value.author;
        }
        else {
            return value.xuid;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BookEditPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BookEditPacket>{"BookEditPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BookEditPacket>{{
    "book_slot",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::BookEditPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.book_slot;
        }
        else {
            return value.operation;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BookEditPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BookEditPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BookEditPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 924)
struct Serializer<::bedrock::protocol::v407::BookEditPacket, V> : Serializer<::bedrock::protocol::v407::BookEditPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::BookEditPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BookEditPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BookEditPacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::BookEditPacket, V> : Serializer<::bedrock::protocol::BookEditPacket, 924> {};

}  // namespace bedrock::protocol
