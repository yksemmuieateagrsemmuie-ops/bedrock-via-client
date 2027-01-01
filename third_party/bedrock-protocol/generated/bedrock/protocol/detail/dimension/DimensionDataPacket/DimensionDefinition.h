#pragma once
// IWYU pragma: private, include <bedrock/protocol/dimension.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/level/GeneratorType.h>

namespace bedrock::protocol {

namespace v503 {

namespace DimensionDataPacket_nested {

struct DimensionDefinition {
    std::int32_t height_maximum{};
    std::int32_t height_minimum{};
    ::bedrock::protocol::GeneratorType generator_type{};

    friend bool operator==(const DimensionDefinition &, const DimensionDefinition &) = default;
};

}  // namespace DimensionDataPacket_nested

}  // namespace v503

namespace v975 {

namespace DimensionDataPacket_nested {

struct DimensionDefinition {
    std::int32_t height_maximum{};
    std::int32_t height_minimum{};
    ::bedrock::protocol::GeneratorType generator_type{};
    ::bedrock::protocol::DimensionType dimension_type{};

    friend bool operator==(const DimensionDefinition &, const DimensionDefinition &) = default;
};

}  // namespace DimensionDataPacket_nested

}  // namespace v975

namespace v2168 {

namespace DimensionDataPacket_nested {

struct DimensionDefinition {
    std::int32_t height_maximum{};
    std::int32_t height_minimum{};
    ::bedrock::protocol::GeneratorType generator_type{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::UUID pack_id{};

    friend bool operator==(const DimensionDefinition &, const DimensionDefinition &) = default;
};

}  // namespace DimensionDataPacket_nested

}  // namespace v2168

namespace v2193 {

namespace DimensionDataPacket_nested {

struct DimensionDefinition {
    std::int32_t min_y{};
    std::int32_t height_range{};
    ::bedrock::protocol::GeneratorType generator_type{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::UUID pack_id{};
    std::string default_biome{};

    friend bool operator==(const DimensionDefinition &, const DimensionDefinition &) = default;
};

}  // namespace DimensionDataPacket_nested

}  // namespace v2193

namespace DimensionDataPacket_nested {

struct DimensionDefinition {
    std::int32_t min_y{};
    std::int32_t height_range{};
    ::bedrock::protocol::GeneratorType generator_type{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::UUID pack_id{};
    std::string default_biome{};
    std::int32_t cloud_height{};
    bool render_clouds{};

    friend bool operator==(const DimensionDefinition &, const DimensionDefinition &) = default;
};

}  // namespace DimensionDataPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition>{"DimensionDataPacket::DimensionDefinition"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition>{{
    "height_maximum",
    "height_minimum",
    "generator_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_maximum;
        }
        else if constexpr (I == 1) {
            return value.height_minimum;
        }
        else {
            return value.generator_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition>{"DimensionDataPacket::DimensionDefinition"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition>{{
    "height_maximum",
    "height_minimum",
    "generator_type",
    "dimension_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_maximum;
        }
        else if constexpr (I == 1) {
            return value.height_minimum;
        }
        else if constexpr (I == 2) {
            return value.generator_type;
        }
        else {
            return value.dimension_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition>{"DimensionDataPacket::DimensionDefinition"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition>{{
    "height_maximum",
    "height_minimum",
    "generator_type",
    "dimension_type",
    "pack_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.height_maximum;
        }
        else if constexpr (I == 1) {
            return value.height_minimum;
        }
        else if constexpr (I == 2) {
            return value.generator_type;
        }
        else if constexpr (I == 3) {
            return value.dimension_type;
        }
        else {
            return value.pack_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition>{"DimensionDataPacket::DimensionDefinition"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition>{{
    "min_y",
    "height_range",
    "generator_type",
    "dimension_type",
    "pack_id",
    "default_biome",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_y;
        }
        else if constexpr (I == 1) {
            return value.height_range;
        }
        else if constexpr (I == 2) {
            return value.generator_type;
        }
        else if constexpr (I == 3) {
            return value.dimension_type;
        }
        else if constexpr (I == 4) {
            return value.pack_id;
        }
        else {
            return value.default_biome;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition>{"DimensionDataPacket::DimensionDefinition"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition>{{
    "min_y",
    "height_range",
    "generator_type",
    "dimension_type",
    "pack_id",
    "default_biome",
    "cloud_height",
    "render_clouds",
}};

template <>
struct field_accessor<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min_y;
        }
        else if constexpr (I == 1) {
            return value.height_range;
        }
        else if constexpr (I == 2) {
            return value.generator_type;
        }
        else if constexpr (I == 3) {
            return value.dimension_type;
        }
        else if constexpr (I == 4) {
            return value.pack_id;
        }
        else if constexpr (I == 5) {
            return value.default_biome;
        }
        else if constexpr (I == 6) {
            return value.cloud_height;
        }
        else {
            return value.render_clouds;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, Errc>;
};

template <int V> requires (V >= 503 && V < 975)
struct Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, V> : Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503> {};

template <>
struct Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, V> : Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, V> : Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, V> : Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193> {};

template <>
struct Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, V> : Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225> {};

}  // namespace bedrock::protocol
