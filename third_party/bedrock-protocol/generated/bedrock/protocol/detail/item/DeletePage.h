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

struct DeletePage {
    std::int32_t page_index{};

    friend bool operator==(const DeletePage &, const DeletePage &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DeletePage_ { using type = ::bedrock::protocol::DeletePage; };

}  // namespace detail

template <int V> using DeletePage_ = typename detail::DeletePage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DeletePage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DeletePage>{"DeletePage"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DeletePage>{{
    "page_index",
}};

template <>
struct field_accessor<::bedrock::protocol::DeletePage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.page_index;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DeletePage, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DeletePage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeletePage, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::DeletePage, V> : Serializer<::bedrock::protocol::DeletePage, 407> {};

}  // namespace bedrock::protocol
