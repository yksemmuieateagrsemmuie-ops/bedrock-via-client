#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct Finalize {
    std::string title{};
    std::string author{};
    std::string xuid{};

    friend bool operator==(const Finalize &, const Finalize &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Finalize_ { using type = ::bedrock::protocol::Finalize; };

}  // namespace detail

template <int V> using Finalize_ = typename detail::Finalize_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Finalize> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Finalize>{"Finalize"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::Finalize>{{
    "title",
    "author",
    "xuid",
}};

template <>
struct field_accessor<::bedrock::protocol::Finalize> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.title;
        }
        else if constexpr (I == 1) {
            return value.author;
        }
        else {
            return value.xuid;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Finalize, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Finalize &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Finalize, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Finalize, V> : Serializer<::bedrock::protocol::Finalize, 407> {};

}  // namespace bedrock::protocol
