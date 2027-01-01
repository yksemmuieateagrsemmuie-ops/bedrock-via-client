#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BiomeTagsData {
    std::vector<std::uint16_t> tags{};

    friend bool operator==(const BiomeTagsData &, const BiomeTagsData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeTagsData_ { using type = ::bedrock::protocol::BiomeTagsData; };

}  // namespace detail

template <int V> using BiomeTagsData_ = typename detail::BiomeTagsData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeTagsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeTagsData>{"BiomeTagsData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BiomeTagsData>{{
    "tags",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeTagsData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.tags;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeTagsData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeTagsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeTagsData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeTagsData, V> : Serializer<::bedrock::protocol::BiomeTagsData, 407> {};

}  // namespace bedrock::protocol
