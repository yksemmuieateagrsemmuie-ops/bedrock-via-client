#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ReplacePage {
    std::int32_t page_index{};
    std::string page_text{};
    std::string photo_name{};

    friend bool operator==(const ReplacePage &, const ReplacePage &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ReplacePage_ { using type = ::bedrock::protocol::ReplacePage; };

}  // namespace detail

template <int V> using ReplacePage_ = typename detail::ReplacePage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ReplacePage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ReplacePage>{"ReplacePage"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ReplacePage>{{
    "page_index",
    "page_text",
    "photo_name",
}};

template <>
struct field_accessor<::bedrock::protocol::ReplacePage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.page_index;
        }
        else if constexpr (I == 1) {
            return value.page_text;
        }
        else {
            return value.photo_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ReplacePage, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ReplacePage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ReplacePage, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ReplacePage, V> : Serializer<::bedrock::protocol::ReplacePage, 407> {};

}  // namespace bedrock::protocol
