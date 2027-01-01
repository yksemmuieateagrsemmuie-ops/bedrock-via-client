#pragma once
// IWYU pragma: private, include <bedrock/protocol/voxelshape.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/voxelshape/SerializableCells.h>

namespace bedrock::protocol {

struct SerializableVoxelShape {
    ::bedrock::protocol::SerializableCells cells{};
    std::vector<float> x_coords{};
    std::vector<float> y_coords{};
    std::vector<float> z_coords{};

    friend bool operator==(const SerializableVoxelShape &, const SerializableVoxelShape &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SerializableVoxelShape_ { using type = ::bedrock::protocol::SerializableVoxelShape; };

}  // namespace detail

template <int V> using SerializableVoxelShape_ = typename detail::SerializableVoxelShape_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializableVoxelShape> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializableVoxelShape>{"SerializableVoxelShape"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SerializableVoxelShape>{{
    "cells",
    "x_coords",
    "y_coords",
    "z_coords",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializableVoxelShape> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cells;
        }
        else if constexpr (I == 1) {
            return value.x_coords;
        }
        else if constexpr (I == 2) {
            return value.y_coords;
        }
        else {
            return value.z_coords;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SerializableVoxelShape, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializableVoxelShape &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializableVoxelShape, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializableVoxelShape, V> : Serializer<::bedrock::protocol::SerializableVoxelShape, 407> {};

}  // namespace bedrock::protocol
