#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightMapDataType.h>

namespace bedrock::protocol {

namespace v486 {

namespace SubChunkPacket_nested {

struct HeightmapData {
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::array<std::array<std::int8_t, 16>, 16> subchunk_height_map{};

    friend bool operator==(const HeightmapData &, const HeightmapData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v486

namespace v818 {

namespace SubChunkPacket_nested {

struct HeightmapData {
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::array<std::array<std::int8_t, 16>, 16> subchunk_height_map{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType render_height_map_type{};
    std::array<std::array<std::int8_t, 16>, 16> subchunk_render_height_map{};

    friend bool operator==(const HeightmapData &, const HeightmapData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v818

namespace v2168 {

namespace SubChunkPacket_nested {

struct HeightmapData {
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::optional<std::array<std::array<std::int8_t, 16>, 16>> subchunk_height_map{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType render_height_map_type{};
    std::optional<std::array<std::array<std::int8_t, 16>, 16>> subchunk_render_height_map{};

    friend bool operator==(const HeightmapData &, const HeightmapData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v2168

namespace SubChunkPacket_nested {

struct HeightmapData {
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::optional<std::array<std::vector<std::int8_t>, 16>> subchunk_height_map{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType render_height_map_type{};
    std::optional<std::array<std::vector<std::int8_t>, 16>> subchunk_render_height_map{};

    friend bool operator==(const HeightmapData &, const HeightmapData &) = default;
};

}  // namespace SubChunkPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData>{"SubChunkPacket::HeightmapData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData>{{
    "height_map_type",
    "subchunk_height_map",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_map_type;
        }
        else {
            return value.subchunk_height_map;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData>{"SubChunkPacket::HeightmapData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData>{{
    "height_map_type",
    "subchunk_height_map",
    "render_height_map_type",
    "subchunk_render_height_map",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_map_type;
        }
        else if constexpr (I == 1) {
            return value.subchunk_height_map;
        }
        else if constexpr (I == 2) {
            return value.render_height_map_type;
        }
        else {
            return value.subchunk_render_height_map;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData>{"SubChunkPacket::HeightmapData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData>{{
    "height_map_type",
    "subchunk_height_map",
    "render_height_map_type",
    "subchunk_render_height_map",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_map_type;
        }
        else if constexpr (I == 1) {
            return value.subchunk_height_map;
        }
        else if constexpr (I == 2) {
            return value.render_height_map_type;
        }
        else {
            return value.subchunk_render_height_map;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkPacket_nested::HeightmapData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkPacket_nested::HeightmapData>{"SubChunkPacket::HeightmapData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SubChunkPacket_nested::HeightmapData>{{
    "height_map_type",
    "subchunk_height_map",
    "render_height_map_type",
    "subchunk_render_height_map",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkPacket_nested::HeightmapData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_map_type;
        }
        else if constexpr (I == 1) {
            return value.subchunk_height_map;
        }
        else if constexpr (I == 2) {
            return value.render_height_map_type;
        }
        else {
            return value.subchunk_render_height_map;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, Errc>;
};

template <int V> requires (V >= 486 && V < 818)
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, V> : Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486> {};

template <>
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, Errc>;
};

template <int V> requires (V >= 818 && V < 2168)
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, V> : Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818> {};

template <>
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, V> : Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, V> : Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193> {};

}  // namespace bedrock::protocol
