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

struct TrimPattern {
    std::string item_name{};
    std::string pattern_id{};

    friend bool operator==(const TrimPattern &, const TrimPattern &) = default;
};

namespace detail {

template <int V>
struct TrimPattern_;

template <int V> requires (V >= 582 && V <= 2259)
struct TrimPattern_<V> { using type = ::bedrock::protocol::TrimPattern; };

}  // namespace detail

template <int V> using TrimPattern_ = typename detail::TrimPattern_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TrimPattern> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TrimPattern>{"TrimPattern"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::TrimPattern>{{
    "item_name",
    "pattern_id",
}};

template <>
struct field_accessor<::bedrock::protocol::TrimPattern> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_name;
        }
        else {
            return value.pattern_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TrimPattern, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimPattern &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimPattern, Errc>;
};

template <int V> requires (V >= 582 && V <= 2259)
struct Serializer<::bedrock::protocol::TrimPattern, V> : Serializer<::bedrock::protocol::TrimPattern, 582> {};

}  // namespace bedrock::protocol
