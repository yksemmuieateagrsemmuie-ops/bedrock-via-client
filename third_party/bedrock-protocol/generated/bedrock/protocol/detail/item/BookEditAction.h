#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v407 {

enum class BookEditAction : std::uint8_t {
    ReplacePage = 0,
    AddPage = 1,
    DeletePage = 2,
    SwapPages = 3,
    Finalize = 4,
};

}  // namespace v407

namespace detail {

template <int V>
struct BookEditAction_;

template <int V> requires (V >= 407 && V < 924)
struct BookEditAction_<V> { using type = ::bedrock::protocol::v407::BookEditAction; };

}  // namespace detail

template <int V> using BookEditAction_ = typename detail::BookEditAction_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::BookEditAction, 5> values_v<::bedrock::protocol::v407::BookEditAction>{{
    ::bedrock::protocol::v407::BookEditAction::ReplacePage,
    ::bedrock::protocol::v407::BookEditAction::AddPage,
    ::bedrock::protocol::v407::BookEditAction::DeletePage,
    ::bedrock::protocol::v407::BookEditAction::SwapPages,
    ::bedrock::protocol::v407::BookEditAction::Finalize,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::v407::BookEditAction>{{
    "replacepage",
    "addpage",
    "deletepage",
    "swappages",
    "finalize",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::v407::BookEditAction>{{
    "REPLACE_PAGE",
    "ADD_PAGE",
    "DELETE_PAGE",
    "SWAP_PAGES",
    "FINALIZE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::BookEditAction>{"BookEditAction"};

template <int V> requires (V >= 924 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::BookEditAction, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
