#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct CurrentStructureFeaturePacket {
    static constexpr int Id = 314;
    std::string current_structure_feature{};

    friend bool operator==(const CurrentStructureFeaturePacket &, const CurrentStructureFeaturePacket &) = default;
};

namespace detail {

template <int V>
struct CurrentStructureFeaturePacket_;

template <int V> requires (V >= 712 && V <= 2259)
struct CurrentStructureFeaturePacket_<V> { using type = ::bedrock::protocol::CurrentStructureFeaturePacket; };

}  // namespace detail

template <int V> using CurrentStructureFeaturePacket_ = typename detail::CurrentStructureFeaturePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CurrentStructureFeaturePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CurrentStructureFeaturePacket>{"CurrentStructureFeaturePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CurrentStructureFeaturePacket>{{
    "current_structure_feature",
}};

template <>
struct field_accessor<::bedrock::protocol::CurrentStructureFeaturePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.current_structure_feature;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CurrentStructureFeaturePacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CurrentStructureFeaturePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentStructureFeaturePacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::CurrentStructureFeaturePacket, V> : Serializer<::bedrock::protocol::CurrentStructureFeaturePacket, 712> {};

}  // namespace bedrock::protocol
