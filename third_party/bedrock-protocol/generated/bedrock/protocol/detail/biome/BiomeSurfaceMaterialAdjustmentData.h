#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeElementData.h>

namespace bedrock::protocol {

struct BiomeSurfaceMaterialAdjustmentData {
    std::vector<::bedrock::protocol::BiomeElementData> adjustments{};

    friend bool operator==(const BiomeSurfaceMaterialAdjustmentData &, const BiomeSurfaceMaterialAdjustmentData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeSurfaceMaterialAdjustmentData_ { using type = ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData; };

}  // namespace detail

template <int V> using BiomeSurfaceMaterialAdjustmentData_ = typename detail::BiomeSurfaceMaterialAdjustmentData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData>{"BiomeSurfaceMaterialAdjustmentData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData>{{
    "adjustments",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.adjustments;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, V> : Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, V> : Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, V> : Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859> {};

}  // namespace bedrock::protocol
