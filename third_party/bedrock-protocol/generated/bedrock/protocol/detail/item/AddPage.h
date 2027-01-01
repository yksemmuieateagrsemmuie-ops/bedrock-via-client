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

struct AddPage {
    std::int32_t page_index{};
    std::string page_text{};
    std::string photo_name{};

    friend bool operator==(const AddPage &, const AddPage &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AddPage_ { using type = ::bedrock::protocol::AddPage; };

}  // namespace detail

template <int V> using AddPage_ = typename detail::AddPage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddPage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddPage>{"AddPage"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::AddPage>{{
    "page_index",
    "page_text",
    "photo_name",
}};

template <>
struct field_accessor<::bedrock::protocol::AddPage> {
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
struct Serializer<::bedrock::protocol::AddPage, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPage, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AddPage, V> : Serializer<::bedrock::protocol::AddPage, 407> {};

}  // namespace bedrock::protocol
