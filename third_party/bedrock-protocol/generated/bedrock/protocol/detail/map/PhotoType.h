#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PhotoType : std::uint8_t {
    Portfolio = 0,
    PhotoItem = 1,
    Book = 2,
};

namespace detail {

template <int V>
struct PhotoType_;

template <int V> requires (V >= 465 && V <= 2259)
struct PhotoType_<V> { using type = ::bedrock::protocol::PhotoType; };

}  // namespace detail

template <int V> using PhotoType_ = typename detail::PhotoType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PhotoType, 3> values_v<::bedrock::protocol::PhotoType>{{
    ::bedrock::protocol::PhotoType::Portfolio,
    ::bedrock::protocol::PhotoType::PhotoItem,
    ::bedrock::protocol::PhotoType::Book,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PhotoType>{{
    "portfolio",
    "photoitem",
    "book",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PhotoType>{{
    "PORTFOLIO",
    "PHOTO_ITEM",
    "BOOK",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PhotoType>{"PhotoType"};

template <int V> requires (V >= 407 && V < 465)
struct numbering_of<::bedrock::protocol::PhotoType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
