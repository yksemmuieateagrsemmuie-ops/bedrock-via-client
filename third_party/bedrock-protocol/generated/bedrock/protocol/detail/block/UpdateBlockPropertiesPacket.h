#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct UpdateBlockPropertiesPacket {
    static constexpr int Id = 134;
    ::bedrock::protocol::CompoundTag properties{};

    friend bool operator==(const UpdateBlockPropertiesPacket &, const UpdateBlockPropertiesPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct UpdateBlockPropertiesPacket_;

template <int V> requires (V >= 407 && V < 419)
struct UpdateBlockPropertiesPacket_<V> { using type = ::bedrock::protocol::v407::UpdateBlockPropertiesPacket; };

}  // namespace detail

template <int V> using UpdateBlockPropertiesPacket_ = typename detail::UpdateBlockPropertiesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateBlockPropertiesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateBlockPropertiesPacket>{"UpdateBlockPropertiesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::UpdateBlockPropertiesPacket>{{
    "properties",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateBlockPropertiesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.properties;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockPropertiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, V> : Serializer<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, 407> {};

}  // namespace bedrock::protocol
