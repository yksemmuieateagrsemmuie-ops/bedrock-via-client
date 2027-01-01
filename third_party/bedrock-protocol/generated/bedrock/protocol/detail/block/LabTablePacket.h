#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/LabTablePacket/Type.h>
#include <bedrock/protocol/detail/block/LabTableReactionType.h>
#include <bedrock/protocol/detail/common/BlockPos.h>

namespace bedrock::protocol {

struct LabTablePacket {
    using Type = ::bedrock::protocol::LabTablePacket_nested::Type;

    static constexpr int Id = 109;
    ::bedrock::protocol::LabTablePacket_nested::Type type{};
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::LabTableReactionType reaction{};

    friend bool operator==(const LabTablePacket &, const LabTablePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LabTablePacket_ { using type = ::bedrock::protocol::LabTablePacket; };

}  // namespace detail

template <int V> using LabTablePacket_ = typename detail::LabTablePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LabTablePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LabTablePacket>{"LabTablePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LabTablePacket>{{
    "type",
    "pos",
    "reaction",
}};

template <>
struct field_accessor<::bedrock::protocol::LabTablePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else {
            return value.reaction;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LabTablePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LabTablePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LabTablePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LabTablePacket, V> : Serializer<::bedrock::protocol::LabTablePacket, 407> {};

}  // namespace bedrock::protocol
