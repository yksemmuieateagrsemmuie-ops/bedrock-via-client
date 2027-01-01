#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/map/MapDecoration/Type.h>

namespace bedrock::protocol {

struct MapDecoration {
    using Type = ::bedrock::protocol::MapDecoration_nested::Type;

    ::bedrock::protocol::MapDecoration_nested::Type image{};
    std::int8_t rotation{};
    std::int8_t x{};
    std::int8_t y{};
    std::string label{};
    ::bedrock::protocol::Color color{};

    friend bool operator==(const MapDecoration &, const MapDecoration &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MapDecoration_ { using type = ::bedrock::protocol::MapDecoration; };

}  // namespace detail

template <int V> using MapDecoration_ = typename detail::MapDecoration_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapDecoration> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapDecoration>{"MapDecoration"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::MapDecoration>{{
    "image",
    "rotation",
    "x",
    "y",
    "label",
    "color",
}};

template <>
struct field_accessor<::bedrock::protocol::MapDecoration> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.image;
        }
        else if constexpr (I == 1) {
            return value.rotation;
        }
        else if constexpr (I == 2) {
            return value.x;
        }
        else if constexpr (I == 3) {
            return value.y;
        }
        else if constexpr (I == 4) {
            return value.label;
        }
        else {
            return value.color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MapDecoration, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>;
};

template <int V> requires (V >= 407 && V < 622)
struct Serializer<::bedrock::protocol::MapDecoration, V> : Serializer<::bedrock::protocol::MapDecoration, 407> {};

template <>
struct Serializer<::bedrock::protocol::MapDecoration, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>;
};

template <int V> requires (V >= 622 && V < 671)
struct Serializer<::bedrock::protocol::MapDecoration, V> : Serializer<::bedrock::protocol::MapDecoration, 622> {};

template <>
struct Serializer<::bedrock::protocol::MapDecoration, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>;
};

template <int V> requires (V >= 671 && V < 2168)
struct Serializer<::bedrock::protocol::MapDecoration, V> : Serializer<::bedrock::protocol::MapDecoration, 671> {};

template <>
struct Serializer<::bedrock::protocol::MapDecoration, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::MapDecoration, V> : Serializer<::bedrock::protocol::MapDecoration, 2168> {};

template <>
struct Serializer<::bedrock::protocol::MapDecoration, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapDecoration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapDecoration, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::MapDecoration, V> : Serializer<::bedrock::protocol::MapDecoration, 2193> {};

}  // namespace bedrock::protocol
