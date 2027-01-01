#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BiomeStringList {
    std::vector<std::string> strings{};

    friend bool operator==(const BiomeStringList &, const BiomeStringList &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeStringList_ { using type = ::bedrock::protocol::BiomeStringList; };

}  // namespace detail

template <int V> using BiomeStringList_ = typename detail::BiomeStringList_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeStringList> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeStringList>{"BiomeStringList"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BiomeStringList>{{
    "strings",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeStringList> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.strings;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeStringList, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeStringList &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeStringList, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeStringList, V> : Serializer<::bedrock::protocol::BiomeStringList, 407> {};

}  // namespace bedrock::protocol
