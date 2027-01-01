#pragma once
// IWYU pragma: private, include <bedrock/protocol/voxelshape.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <map>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/voxelshape/RegistryHandle.h>
#include <bedrock/protocol/detail/voxelshape/SerializableVoxelShape.h>

namespace bedrock::protocol {

namespace v924 {

struct VoxelShapesPacket {
    static constexpr int Id = 337;
    std::vector<::bedrock::protocol::SerializableVoxelShape> shapes{};
    std::map<std::string, ::bedrock::protocol::RegistryHandle> name_map{};

    friend bool operator==(const VoxelShapesPacket &, const VoxelShapesPacket &) = default;
};

}  // namespace v924

struct VoxelShapesPacket {
    static constexpr int Id = 337;
    std::vector<::bedrock::protocol::SerializableVoxelShape> shapes{};
    std::map<std::string, ::bedrock::protocol::RegistryHandle> name_map{};
    std::uint16_t custom_shape_count{};

    friend bool operator==(const VoxelShapesPacket &, const VoxelShapesPacket &) = default;
};

namespace detail {

template <int V>
struct VoxelShapesPacket_;

template <int V> requires (V >= 924 && V < 944)
struct VoxelShapesPacket_<V> { using type = ::bedrock::protocol::v924::VoxelShapesPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct VoxelShapesPacket_<V> { using type = ::bedrock::protocol::VoxelShapesPacket; };

}  // namespace detail

template <int V> using VoxelShapesPacket_ = typename detail::VoxelShapesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::VoxelShapesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::VoxelShapesPacket>{"VoxelShapesPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v924::VoxelShapesPacket>{{
    "shapes",
    "name_map",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::VoxelShapesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.shapes;
        }
        else {
            return value.name_map;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::VoxelShapesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::VoxelShapesPacket>{"VoxelShapesPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::VoxelShapesPacket>{{
    "shapes",
    "name_map",
    "custom_shape_count",
}};

template <>
struct field_accessor<::bedrock::protocol::VoxelShapesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.shapes;
        }
        else if constexpr (I == 1) {
            return value.name_map;
        }
        else {
            return value.custom_shape_count;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v924::VoxelShapesPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::VoxelShapesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::VoxelShapesPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::VoxelShapesPacket, V> : Serializer<::bedrock::protocol::v924::VoxelShapesPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::VoxelShapesPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::VoxelShapesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VoxelShapesPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::VoxelShapesPacket, V> : Serializer<::bedrock::protocol::VoxelShapesPacket, 944> {};

}  // namespace bedrock::protocol
