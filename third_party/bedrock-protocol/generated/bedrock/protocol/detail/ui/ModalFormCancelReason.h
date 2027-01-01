#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ModalFormCancelReason : std::uint8_t {
    UserClosed = 0,
    UserBusy = 1,
};

namespace detail {

template <int V>
struct ModalFormCancelReason_;

template <int V> requires (V >= 544 && V <= 2259)
struct ModalFormCancelReason_<V> { using type = ::bedrock::protocol::ModalFormCancelReason; };

}  // namespace detail

template <int V> using ModalFormCancelReason_ = typename detail::ModalFormCancelReason_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ModalFormCancelReason, 2> values_v<::bedrock::protocol::ModalFormCancelReason>{{
    ::bedrock::protocol::ModalFormCancelReason::UserClosed,
    ::bedrock::protocol::ModalFormCancelReason::UserBusy,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ModalFormCancelReason>{{
    "userclosed",
    "userbusy",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ModalFormCancelReason>{{
    "USER_CLOSED",
    "USER_BUSY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ModalFormCancelReason>{"ModalFormCancelReason"};

template <int V> requires (V >= 407 && V < 544)
struct numbering_of<::bedrock::protocol::ModalFormCancelReason, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
