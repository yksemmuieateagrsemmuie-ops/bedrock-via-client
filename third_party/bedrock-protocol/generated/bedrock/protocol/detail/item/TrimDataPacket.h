#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/TrimMaterial.h>
#include <bedrock/protocol/detail/item/TrimPattern.h>

namespace bedrock::protocol {

struct TrimDataPacket {
    static constexpr int Id = 302;
    std::vector<::bedrock::protocol::TrimPattern> trim_patterns{};
    std::vector<::bedrock::protocol::TrimMaterial> trim_materials{};

    friend bool operator==(const TrimDataPacket &, const TrimDataPacket &) = default;
};

namespace detail {

template <int V>
struct TrimDataPacket_;

template <int V> requires (V >= 582 && V <= 2259)
struct TrimDataPacket_<V> { using type = ::bedrock::protocol::TrimDataPacket; };

}  // namespace detail

template <int V> using TrimDataPacket_ = typename detail::TrimDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TrimDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TrimDataPacket>{"TrimDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::TrimDataPacket>{{
    "trim_patterns",
    "trim_materials",
}};

template <>
struct field_accessor<::bedrock::protocol::TrimDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.trim_patterns;
        }
        else {
            return value.trim_materials;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TrimDataPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TrimDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TrimDataPacket, Errc>;
};

template <int V> requires (V >= 582 && V <= 2259)
struct Serializer<::bedrock::protocol::TrimDataPacket, V> : Serializer<::bedrock::protocol::TrimDataPacket, 582> {};

}  // namespace bedrock::protocol
