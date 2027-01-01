#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class CommandOutputType : std::int32_t {
    None = 0,
    LastOutput = 1,
    Silent = 2,
    AllOutput = 3,
    DataSet = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CommandOutputType_ { using type = ::bedrock::protocol::CommandOutputType; };

}  // namespace detail

template <int V> using CommandOutputType_ = typename detail::CommandOutputType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CommandOutputType, 5> values_v<::bedrock::protocol::CommandOutputType>{{
    ::bedrock::protocol::CommandOutputType::None,
    ::bedrock::protocol::CommandOutputType::LastOutput,
    ::bedrock::protocol::CommandOutputType::Silent,
    ::bedrock::protocol::CommandOutputType::AllOutput,
    ::bedrock::protocol::CommandOutputType::DataSet,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::CommandOutputType>{{
    "none",
    "lastoutput",
    "silent",
    "alloutput",
    "dataset",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::CommandOutputType>{{
    "NONE",
    "LAST_OUTPUT",
    "SILENT",
    "ALL_OUTPUT",
    "DATA_SET",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CommandOutputType>{"CommandOutputType"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::CommandOutputType> = true;

template <>
struct Naming<::bedrock::protocol::CommandOutputType, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::CommandOutputType, std::string_view>, 5> written{{
        {::bedrock::protocol::CommandOutputType::None, "none"},
        {::bedrock::protocol::CommandOutputType::LastOutput, "lastoutput"},
        {::bedrock::protocol::CommandOutputType::Silent, "silent"},
        {::bedrock::protocol::CommandOutputType::AllOutput, "alloutput"},
        {::bedrock::protocol::CommandOutputType::DataSet, "dataset"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CommandOutputType, std::string_view>, 5> read{{
        {::bedrock::protocol::CommandOutputType::None, "none"},
        {::bedrock::protocol::CommandOutputType::LastOutput, "lastoutput"},
        {::bedrock::protocol::CommandOutputType::Silent, "silent"},
        {::bedrock::protocol::CommandOutputType::AllOutput, "alloutput"},
        {::bedrock::protocol::CommandOutputType::DataSet, "dataset"},
    }};
    static constexpr std::array<std::string_view, 5> names{{
        "none",
        "lastoutput",
        "silent",
        "alloutput",
        "dataset",
    }};
};

template <int V> requires (V >= 898 && V <= 2259)
struct Naming<::bedrock::protocol::CommandOutputType, V> : Naming<::bedrock::protocol::CommandOutputType, 898> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CommandOutputType, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOutputType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputType, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandOutputType, V> : Serializer<::bedrock::protocol::CommandOutputType, 407> {};

}  // namespace bedrock::protocol
