#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/structure/StructureTemplateResponseType.h>

namespace bedrock::protocol {

struct StructureTemplateDataResponsePacket {
    static constexpr int Id = 133;
    std::string structure_name{};
    std::optional<::bedrock::protocol::CompoundTag> structure_tag{};
    ::bedrock::protocol::StructureTemplateResponseType response_type{};

    friend bool operator==(const StructureTemplateDataResponsePacket &, const StructureTemplateDataResponsePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct StructureTemplateDataResponsePacket_ { using type = ::bedrock::protocol::StructureTemplateDataResponsePacket; };

}  // namespace detail

template <int V> using StructureTemplateDataResponsePacket_ = typename detail::StructureTemplateDataResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StructureTemplateDataResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StructureTemplateDataResponsePacket>{"StructureTemplateDataResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::StructureTemplateDataResponsePacket>{{
    "structure_name",
    "structure_tag",
    "response_type",
}};

template <>
struct field_accessor<::bedrock::protocol::StructureTemplateDataResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.structure_tag;
        }
        else {
            return value.response_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, V> : Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataResponsePacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, V> : Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 712> {};

}  // namespace bedrock::protocol
