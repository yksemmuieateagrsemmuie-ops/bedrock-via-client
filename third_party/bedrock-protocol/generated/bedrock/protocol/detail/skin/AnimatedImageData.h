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

#include <bedrock/protocol/detail/skin/AnimatedTextureType.h>
#include <bedrock/protocol/detail/skin/AnimationExpression.h>
#include <bedrock/protocol/detail/skin/SkinImage.h>

namespace bedrock::protocol {

namespace v407 {

struct AnimatedImageData {
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    ::bedrock::protocol::AnimatedTextureType type{};
    float frames{};

    friend bool operator==(const AnimatedImageData &, const AnimatedImageData &) = default;
};

}  // namespace v407

namespace v419 {

struct AnimatedImageData {
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    ::bedrock::protocol::AnimatedTextureType type{};
    float frames{};
    ::bedrock::protocol::AnimationExpression animation_expression{};

    friend bool operator==(const AnimatedImageData &, const AnimatedImageData &) = default;
};

}  // namespace v419

struct AnimatedImageData {
    ::bedrock::protocol::SkinImage image{};
    ::bedrock::protocol::AnimatedTextureType type{};
    float frames{};
    ::bedrock::protocol::AnimationExpression animation_expression{};

    friend bool operator==(const AnimatedImageData &, const AnimatedImageData &) = default;
};

namespace detail {

template <int V>
struct AnimatedImageData_;

template <int V> requires (V >= 407 && V < 419)
struct AnimatedImageData_<V> { using type = ::bedrock::protocol::v407::AnimatedImageData; };

template <int V> requires (V >= 419 && V < 2168)
struct AnimatedImageData_<V> { using type = ::bedrock::protocol::v419::AnimatedImageData; };

template <int V> requires (V >= 2168 && V <= 2259)
struct AnimatedImageData_<V> { using type = ::bedrock::protocol::AnimatedImageData; };

}  // namespace detail

template <int V> using AnimatedImageData_ = typename detail::AnimatedImageData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AnimatedImageData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AnimatedImageData>{"AnimatedImageData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::AnimatedImageData>{{
    "image_width",
    "image_height",
    "image_bytes",
    "type",
    "frames",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AnimatedImageData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.image_width;
        }
        else if constexpr (I == 1) {
            return value.image_height;
        }
        else if constexpr (I == 2) {
            return value.image_bytes;
        }
        else if constexpr (I == 3) {
            return value.type;
        }
        else {
            return value.frames;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::AnimatedImageData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::AnimatedImageData>{"AnimatedImageData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v419::AnimatedImageData>{{
    "image_width",
    "image_height",
    "image_bytes",
    "type",
    "frames",
    "animation_expression",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::AnimatedImageData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.image_width;
        }
        else if constexpr (I == 1) {
            return value.image_height;
        }
        else if constexpr (I == 2) {
            return value.image_bytes;
        }
        else if constexpr (I == 3) {
            return value.type;
        }
        else if constexpr (I == 4) {
            return value.frames;
        }
        else {
            return value.animation_expression;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AnimatedImageData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AnimatedImageData>{"AnimatedImageData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::AnimatedImageData>{{
    "image",
    "type",
    "frames",
    "animation_expression",
}};

template <>
struct field_accessor<::bedrock::protocol::AnimatedImageData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.image;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.frames;
        }
        else {
            return value.animation_expression;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AnimatedImageData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatedImageData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatedImageData, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::AnimatedImageData, V> : Serializer<::bedrock::protocol::v407::AnimatedImageData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::AnimatedImageData, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::AnimatedImageData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::AnimatedImageData, Errc>;
};

template <int V> requires (V >= 419 && V < 2168)
struct Serializer<::bedrock::protocol::v419::AnimatedImageData, V> : Serializer<::bedrock::protocol::v419::AnimatedImageData, 419> {};

template <>
struct Serializer<::bedrock::protocol::AnimatedImageData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimatedImageData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimatedImageData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::AnimatedImageData, V> : Serializer<::bedrock::protocol::AnimatedImageData, 2168> {};

}  // namespace bedrock::protocol
