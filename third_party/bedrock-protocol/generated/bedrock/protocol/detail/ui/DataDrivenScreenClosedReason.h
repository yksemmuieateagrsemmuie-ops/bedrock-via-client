#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class DataDrivenScreenClosedReason : std::uint8_t {
    ProgrammaticClose = 0,
    ProgrammaticCloseAll = 1,
    ClientCanceled = 2,
    UserBusy = 3,
    InvalidForm = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataDrivenScreenClosedReason_ { using type = ::bedrock::protocol::DataDrivenScreenClosedReason; };

}  // namespace detail

template <int V> using DataDrivenScreenClosedReason_ = typename detail::DataDrivenScreenClosedReason_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::DataDrivenScreenClosedReason, 5> values_v<::bedrock::protocol::DataDrivenScreenClosedReason>{{
    ::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticClose,
    ::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticCloseAll,
    ::bedrock::protocol::DataDrivenScreenClosedReason::ClientCanceled,
    ::bedrock::protocol::DataDrivenScreenClosedReason::UserBusy,
    ::bedrock::protocol::DataDrivenScreenClosedReason::InvalidForm,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::DataDrivenScreenClosedReason>{{
    "programmaticclose",
    "programmaticcloseall",
    "clientcanceled",
    "userbusy",
    "invalidform",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::DataDrivenScreenClosedReason>{{
    "PROGRAMMATIC_CLOSE",
    "PROGRAMMATIC_CLOSE_ALL",
    "CLIENT_CANCELED",
    "USER_BUSY",
    "INVALID_FORM",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::DataDrivenScreenClosedReason>{"DataDrivenScreenClosedReason"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::DataDrivenScreenClosedReason> = true;

template <>
struct Naming<::bedrock::protocol::DataDrivenScreenClosedReason, 944> {
    static constexpr std::array<std::pair<::bedrock::protocol::DataDrivenScreenClosedReason, std::string_view>, 5> written{{
        {::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticClose, "programmaticclose"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticCloseAll, "programmaticcloseall"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::ClientCanceled, "clientcanceled"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::UserBusy, "userbusy"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::InvalidForm, "invalidform"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::DataDrivenScreenClosedReason, std::string_view>, 5> read{{
        {::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticClose, "programmaticclose"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::ProgrammaticCloseAll, "programmaticcloseall"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::ClientCanceled, "clientcanceled"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::UserBusy, "userbusy"},
        {::bedrock::protocol::DataDrivenScreenClosedReason::InvalidForm, "invalidform"},
    }};
    static constexpr std::array<std::string_view, 5> names{{
        "programmaticclose",
        "programmaticcloseall",
        "clientcanceled",
        "userbusy",
        "invalidform",
    }};
};

template <int V> requires (V >= 944 && V <= 2259)
struct Naming<::bedrock::protocol::DataDrivenScreenClosedReason, V> : Naming<::bedrock::protocol::DataDrivenScreenClosedReason, 944> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::DataDrivenScreenClosedReason value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataDrivenScreenClosedReason, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, V> : Serializer<::bedrock::protocol::DataDrivenScreenClosedReason, 407> {};

}  // namespace bedrock::protocol
