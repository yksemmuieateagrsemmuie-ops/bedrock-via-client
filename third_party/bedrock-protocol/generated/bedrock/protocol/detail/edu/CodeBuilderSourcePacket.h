#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/edu/Category.h>
#include <bedrock/protocol/detail/edu/CodeStatus.h>
#include <bedrock/protocol/detail/edu/Operation.h>

namespace bedrock::protocol {

namespace v486 {

struct CodeBuilderSourcePacket {
    static constexpr int Id = 178;
    ::bedrock::protocol::Operation operation{};
    ::bedrock::protocol::Category category{};
    std::string value{};

    friend bool operator==(const CodeBuilderSourcePacket &, const CodeBuilderSourcePacket &) = default;
};

}  // namespace v486

struct CodeBuilderSourcePacket {
    static constexpr int Id = 178;
    ::bedrock::protocol::Operation operation{};
    ::bedrock::protocol::Category category{};
    ::bedrock::protocol::CodeStatus code_status{};

    friend bool operator==(const CodeBuilderSourcePacket &, const CodeBuilderSourcePacket &) = default;
};

namespace detail {

template <int V>
struct CodeBuilderSourcePacket_;

template <int V> requires (V >= 486 && V < 685)
struct CodeBuilderSourcePacket_<V> { using type = ::bedrock::protocol::v486::CodeBuilderSourcePacket; };

template <int V> requires (V >= 685 && V <= 2259)
struct CodeBuilderSourcePacket_<V> { using type = ::bedrock::protocol::CodeBuilderSourcePacket; };

}  // namespace detail

template <int V> using CodeBuilderSourcePacket_ = typename detail::CodeBuilderSourcePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::CodeBuilderSourcePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::CodeBuilderSourcePacket>{"CodeBuilderSourcePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v486::CodeBuilderSourcePacket>{{
    "operation",
    "category",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::CodeBuilderSourcePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.operation;
        }
        else if constexpr (I == 1) {
            return value.category;
        }
        else {
            return value.value;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CodeBuilderSourcePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CodeBuilderSourcePacket>{"CodeBuilderSourcePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CodeBuilderSourcePacket>{{
    "operation",
    "category",
    "code_status",
}};

template <>
struct field_accessor<::bedrock::protocol::CodeBuilderSourcePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.operation;
        }
        else if constexpr (I == 1) {
            return value.category;
        }
        else {
            return value.code_status;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v486::CodeBuilderSourcePacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::CodeBuilderSourcePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::CodeBuilderSourcePacket, Errc>;
};

template <int V> requires (V >= 486 && V < 685)
struct Serializer<::bedrock::protocol::v486::CodeBuilderSourcePacket, V> : Serializer<::bedrock::protocol::v486::CodeBuilderSourcePacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::CodeBuilderSourcePacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CodeBuilderSourcePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CodeBuilderSourcePacket, Errc>;
};

template <int V> requires (V >= 685 && V <= 2259)
struct Serializer<::bedrock::protocol::CodeBuilderSourcePacket, V> : Serializer<::bedrock::protocol::CodeBuilderSourcePacket, 685> {};

}  // namespace bedrock::protocol
