#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/skin/PieceType.h>

namespace bedrock::protocol {

namespace v407 {

struct TintMapColor {
    ::bedrock::protocol::PieceType piece_type{};
    std::vector<::bedrock::protocol::Color> colors{};

    friend bool operator==(const TintMapColor &, const TintMapColor &) = default;
};

}  // namespace v407

struct TintMapColor {
    std::array<::bedrock::protocol::Color, 4> colors{};

    friend bool operator==(const TintMapColor &, const TintMapColor &) = default;
};

namespace detail {

template <int V>
struct TintMapColor_;

template <int V> requires (V >= 407 && V < 2168)
struct TintMapColor_<V> { using type = ::bedrock::protocol::v407::TintMapColor; };

template <int V> requires (V >= 2168 && V <= 2259)
struct TintMapColor_<V> { using type = ::bedrock::protocol::TintMapColor; };

}  // namespace detail

template <int V> using TintMapColor_ = typename detail::TintMapColor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::TintMapColor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::TintMapColor>{"TintMapColor"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::TintMapColor>{{
    "piece_type",
    "colors",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::TintMapColor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.piece_type;
        }
        else {
            return value.colors;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TintMapColor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TintMapColor>{"TintMapColor"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::TintMapColor>{{
    "colors",
}};

template <>
struct field_accessor<::bedrock::protocol::TintMapColor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.colors;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::TintMapColor, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TintMapColor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TintMapColor, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::TintMapColor, V> : Serializer<::bedrock::protocol::v407::TintMapColor, 407> {};

template <>
struct Serializer<::bedrock::protocol::TintMapColor, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TintMapColor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TintMapColor, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::TintMapColor, V> : Serializer<::bedrock::protocol::TintMapColor, 2168> {};

}  // namespace bedrock::protocol
