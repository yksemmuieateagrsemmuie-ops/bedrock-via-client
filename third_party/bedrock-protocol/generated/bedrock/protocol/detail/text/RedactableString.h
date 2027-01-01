#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v766 {

struct RedactableString {
    std::string unredacted_string{};
    std::string redacted_string{};

    friend bool operator==(const RedactableString &, const RedactableString &) = default;
};

}  // namespace v766

struct RedactableString {
    std::string unredacted_string{};
    std::optional<std::string> redacted_string{};

    friend bool operator==(const RedactableString &, const RedactableString &) = default;
};

namespace detail {

template <int V>
struct RedactableString_;

template <int V> requires (V >= 766 && V < 2168)
struct RedactableString_<V> { using type = ::bedrock::protocol::v766::RedactableString; };

template <int V> requires (V >= 2168 && V <= 2259)
struct RedactableString_<V> { using type = ::bedrock::protocol::RedactableString; };

}  // namespace detail

template <int V> using RedactableString_ = typename detail::RedactableString_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::RedactableString> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::RedactableString>{"RedactableString"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v766::RedactableString>{{
    "unredacted_string",
    "redacted_string",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::RedactableString> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.unredacted_string;
        }
        else {
            return value.redacted_string;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RedactableString> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RedactableString>{"RedactableString"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::RedactableString>{{
    "unredacted_string",
    "redacted_string",
}};

template <>
struct field_accessor<::bedrock::protocol::RedactableString> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.unredacted_string;
        }
        else {
            return value.redacted_string;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::RedactableString, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::RedactableString &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::RedactableString, Errc>;
};

template <int V> requires (V >= 766 && V < 2168)
struct Serializer<::bedrock::protocol::v766::RedactableString, V> : Serializer<::bedrock::protocol::v766::RedactableString, 766> {};

template <>
struct Serializer<::bedrock::protocol::RedactableString, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RedactableString &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RedactableString, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::RedactableString, V> : Serializer<::bedrock::protocol::RedactableString, 2168> {};

}  // namespace bedrock::protocol
