#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SwapPages {
    std::int32_t page_index{};
    std::int32_t swap_with_index{};

    friend bool operator==(const SwapPages &, const SwapPages &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SwapPages_ { using type = ::bedrock::protocol::SwapPages; };

}  // namespace detail

template <int V> using SwapPages_ = typename detail::SwapPages_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SwapPages> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SwapPages>{"SwapPages"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SwapPages>{{
    "page_index",
    "swap_with_index",
}};

template <>
struct field_accessor<::bedrock::protocol::SwapPages> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.page_index;
        }
        else {
            return value.swap_with_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SwapPages, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SwapPages &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SwapPages, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SwapPages, V> : Serializer<::bedrock::protocol::SwapPages, 407> {};

}  // namespace bedrock::protocol
