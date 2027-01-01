#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct JigsawStructureDataPacket {
    static constexpr int Id = 313;
    ::bedrock::protocol::CompoundTag jigsaw_structure_data_tag{};

    friend bool operator==(const JigsawStructureDataPacket &, const JigsawStructureDataPacket &) = default;
};

namespace detail {

template <int V>
struct JigsawStructureDataPacket_;

template <int V> requires (V >= 712 && V <= 2259)
struct JigsawStructureDataPacket_<V> { using type = ::bedrock::protocol::JigsawStructureDataPacket; };

}  // namespace detail

template <int V> using JigsawStructureDataPacket_ = typename detail::JigsawStructureDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::JigsawStructureDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::JigsawStructureDataPacket>{"JigsawStructureDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::JigsawStructureDataPacket>{{
    "jigsaw_structure_data_tag",
}};

template <>
struct field_accessor<::bedrock::protocol::JigsawStructureDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.jigsaw_structure_data_tag;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::JigsawStructureDataPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::JigsawStructureDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::JigsawStructureDataPacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::JigsawStructureDataPacket, V> : Serializer<::bedrock::protocol::JigsawStructureDataPacket, 712> {};

}  // namespace bedrock::protocol
