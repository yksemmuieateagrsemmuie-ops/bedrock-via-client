#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct TrimMaterial {
    std::string material_id{};
    std::string color{};
    std::string item_name{};

    friend bool operator==(const TrimMaterial &, const TrimMaterial &) = default;
};

namespace detail {

template <int V>
struct TrimMaterial_;

template <int V> requires (V >= 582 && V <= 2259)
struct TrimMaterial_<V> { using type = ::bedrock::protocol::TrimMaterial; };

}  // namespace detail

template <int V> using TrimMaterial_ = typename detail::TrimMaterial_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TrimMaterial> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TrimMaterial>{"TrimMaterial"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::TrimMaterial>{{
    "material_id",
    "color",
    "item_name",
}};

template <>
struct field_accessor<::bedrock::protocol::TrimMaterial> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.material_id;
        }
        else if constexpr (I == 1) {
            return value.color;
        }
        else {
            return value.item_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TrimMaterial, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimMaterial &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimMaterial, Errc>;
};

template <int V> requires (V >= 582 && V <= 2259)
struct Serializer<::bedrock::protocol::TrimMaterial, V> : Serializer<::bedrock::protocol::TrimMaterial, 582> {};

}  // namespace bedrock::protocol
