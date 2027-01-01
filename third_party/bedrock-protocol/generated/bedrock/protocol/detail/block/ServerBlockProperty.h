#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ServerBlockProperty {
    std::string name{};
    ::bedrock::protocol::CompoundTag tag{};

    friend bool operator==(const ServerBlockProperty &, const ServerBlockProperty &) = default;
};

namespace detail {

template <int V>
struct ServerBlockProperty_;

template <int V> requires (V >= 2168 && V <= 2259)
struct ServerBlockProperty_<V> { using type = ::bedrock::protocol::ServerBlockProperty; };

}  // namespace detail

template <int V> using ServerBlockProperty_ = typename detail::ServerBlockProperty_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerBlockProperty> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerBlockProperty>{"ServerBlockProperty"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerBlockProperty>{{
    "name",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerBlockProperty> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.tag;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerBlockProperty, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerBlockProperty &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerBlockProperty, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerBlockProperty, V> : Serializer<::bedrock::protocol::ServerBlockProperty, 2168> {};

}  // namespace bedrock::protocol
