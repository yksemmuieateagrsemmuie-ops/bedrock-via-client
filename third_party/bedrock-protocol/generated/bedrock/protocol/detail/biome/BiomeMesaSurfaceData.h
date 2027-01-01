#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>

namespace bedrock::protocol {

struct BiomeMesaSurfaceData {
    ::bedrock::protocol::BlockRuntimeId clay_material{};
    ::bedrock::protocol::BlockRuntimeId hard_clay_material{};
    bool bryce_pillars{};
    bool has_forest{};

    friend bool operator==(const BiomeMesaSurfaceData &, const BiomeMesaSurfaceData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeMesaSurfaceData_ { using type = ::bedrock::protocol::BiomeMesaSurfaceData; };

}  // namespace detail

template <int V> using BiomeMesaSurfaceData_ = typename detail::BiomeMesaSurfaceData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeMesaSurfaceData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeMesaSurfaceData>{"BiomeMesaSurfaceData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::BiomeMesaSurfaceData>{{
    "clay_material",
    "hard_clay_material",
    "bryce_pillars",
    "has_forest",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeMesaSurfaceData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.clay_material;
        }
        else if constexpr (I == 1) {
            return value.hard_clay_material;
        }
        else if constexpr (I == 2) {
            return value.bryce_pillars;
        }
        else {
            return value.has_forest;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMesaSurfaceData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMesaSurfaceData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeMesaSurfaceData, V> : Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407> {};

}  // namespace bedrock::protocol
