#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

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

struct SkinImage {
    std::uint32_t width{};
    std::uint32_t height{};
    std::vector<std::byte> image_bytes{};

    friend bool operator==(const SkinImage &, const SkinImage &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SkinImage_ { using type = ::bedrock::protocol::SkinImage; };

}  // namespace detail

template <int V> using SkinImage_ = typename detail::SkinImage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SkinImage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SkinImage>{"SkinImage"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SkinImage>{{
    "width",
    "height",
    "image_bytes",
}};

template <>
struct field_accessor<::bedrock::protocol::SkinImage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.width;
        }
        else if constexpr (I == 1) {
            return value.height;
        }
        else {
            return value.image_bytes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SkinImage, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SkinImage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SkinImage, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SkinImage, V> : Serializer<::bedrock::protocol::SkinImage, 407> {};

}  // namespace bedrock::protocol
