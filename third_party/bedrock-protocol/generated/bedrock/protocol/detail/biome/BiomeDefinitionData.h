#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeDefinitionChunkGenData.h>
#include <bedrock/protocol/detail/biome/BiomeTagsData.h>

namespace bedrock::protocol {

namespace v407 {

struct BiomeDefinitionData {
    std::optional<std::uint16_t> id{};
    float temperature{};
    float downfall{};
    float red_spore_density{};
    float blue_spore_density{};
    float ash_density{};
    float white_ash_density{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v407::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v407

namespace v827 {

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float red_spore_density{};
    float blue_spore_density{};
    float ash_density{};
    float white_ash_density{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v407::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v827

namespace v844 {

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float foliage_snow{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v844::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v844

namespace v859 {

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float foliage_snow{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v859::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v859

namespace v924 {

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float foliage_snow{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v924::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v924

namespace v975 {

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float foliage_snow{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::v975::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

}  // namespace v975

struct BiomeDefinitionData {
    std::uint16_t id{};
    float temperature{};
    float downfall{};
    float foliage_snow{};
    float depth{};
    float scale{};
    std::int32_t map_water_color_argb{};
    bool rain{};
    std::optional<::bedrock::protocol::BiomeTagsData> tags{};
    std::optional<::bedrock::protocol::BiomeDefinitionChunkGenData> chunk_gen_data{};

    friend bool operator==(const BiomeDefinitionData &, const BiomeDefinitionData &) = default;
};

namespace detail {

template <int V>
struct BiomeDefinitionData_;

template <int V> requires (V >= 407 && V < 827)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v407::BiomeDefinitionData; };

template <int V> requires (V >= 827 && V < 844)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v827::BiomeDefinitionData; };

template <int V> requires (V >= 844 && V < 859)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v844::BiomeDefinitionData; };

template <int V> requires (V >= 859 && V < 924)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v859::BiomeDefinitionData; };

template <int V> requires (V >= 924 && V < 975)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v924::BiomeDefinitionData; };

template <int V> requires (V >= 975 && V < 1001)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::v975::BiomeDefinitionData; };

template <int V> requires (V >= 1001 && V <= 2259)
struct BiomeDefinitionData_<V> { using type = ::bedrock::protocol::BiomeDefinitionData; };

}  // namespace detail

template <int V> using BiomeDefinitionData_ = typename detail::BiomeDefinitionData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v407::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "red_spore_density",
    "blue_spore_density",
    "ash_density",
    "white_ash_density",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.red_spore_density;
        }
        else if constexpr (I == 4) {
            return value.blue_spore_density;
        }
        else if constexpr (I == 5) {
            return value.ash_density;
        }
        else if constexpr (I == 6) {
            return value.white_ash_density;
        }
        else if constexpr (I == 7) {
            return value.depth;
        }
        else if constexpr (I == 8) {
            return value.scale;
        }
        else if constexpr (I == 9) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 10) {
            return value.rain;
        }
        else if constexpr (I == 11) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v827::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v827::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v827::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "red_spore_density",
    "blue_spore_density",
    "ash_density",
    "white_ash_density",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v827::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.red_spore_density;
        }
        else if constexpr (I == 4) {
            return value.blue_spore_density;
        }
        else if constexpr (I == 5) {
            return value.ash_density;
        }
        else if constexpr (I == 6) {
            return value.white_ash_density;
        }
        else if constexpr (I == 7) {
            return value.depth;
        }
        else if constexpr (I == 8) {
            return value.scale;
        }
        else if constexpr (I == 9) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 10) {
            return value.rain;
        }
        else if constexpr (I == 11) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v844::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "foliage_snow",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.foliage_snow;
        }
        else if constexpr (I == 4) {
            return value.depth;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 7) {
            return value.rain;
        }
        else if constexpr (I == 8) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v859::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "foliage_snow",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.foliage_snow;
        }
        else if constexpr (I == 4) {
            return value.depth;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 7) {
            return value.rain;
        }
        else if constexpr (I == 8) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v924::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "foliage_snow",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.foliage_snow;
        }
        else if constexpr (I == 4) {
            return value.depth;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 7) {
            return value.rain;
        }
        else if constexpr (I == 8) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v975::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "foliage_snow",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.foliage_snow;
        }
        else if constexpr (I == 4) {
            return value.depth;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 7) {
            return value.rain;
        }
        else if constexpr (I == 8) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeDefinitionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeDefinitionData>{"BiomeDefinitionData"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::BiomeDefinitionData>{{
    "id",
    "temperature",
    "downfall",
    "foliage_snow",
    "depth",
    "scale",
    "map_water_color_argb",
    "rain",
    "tags",
    "chunk_gen_data",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeDefinitionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.temperature;
        }
        else if constexpr (I == 2) {
            return value.downfall;
        }
        else if constexpr (I == 3) {
            return value.foliage_snow;
        }
        else if constexpr (I == 4) {
            return value.depth;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.map_water_color_argb;
        }
        else if constexpr (I == 7) {
            return value.rain;
        }
        else if constexpr (I == 8) {
            return value.tags;
        }
        else {
            return value.chunk_gen_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 800 && V < 827)
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800> {};

template <>
struct Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 827 && V < 844)
struct Serializer<::bedrock::protocol::v827::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827> {};

template <>
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 844 && V < 859)
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844> {};

template <>
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 859 && V < 924)
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859> {};

template <>
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924> {};

template <>
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975> {};

template <>
struct Serializer<::bedrock::protocol::BiomeDefinitionData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionData, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeDefinitionData, V> : Serializer<::bedrock::protocol::BiomeDefinitionData, 1001> {};

}  // namespace bedrock::protocol
