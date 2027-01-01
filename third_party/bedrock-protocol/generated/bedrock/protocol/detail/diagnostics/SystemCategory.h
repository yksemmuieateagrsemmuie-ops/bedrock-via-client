#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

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

struct SystemCategory {
    std::string category_name{};
    std::uint64_t system_index{};

    friend bool operator==(const SystemCategory &, const SystemCategory &) = default;
};

namespace detail {

template <int V>
struct SystemCategory_;

template <int V> requires (V >= 2168 && V <= 2259)
struct SystemCategory_<V> { using type = ::bedrock::protocol::SystemCategory; };

}  // namespace detail

template <int V> using SystemCategory_ = typename detail::SystemCategory_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SystemCategory> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SystemCategory>{"SystemCategory"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SystemCategory>{{
    "category_name",
    "system_index",
}};

template <>
struct field_accessor<::bedrock::protocol::SystemCategory> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.category_name;
        }
        else {
            return value.system_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SystemCategory, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SystemCategory &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SystemCategory, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SystemCategory, V> : Serializer<::bedrock::protocol::SystemCategory, 2168> {};

}  // namespace bedrock::protocol
