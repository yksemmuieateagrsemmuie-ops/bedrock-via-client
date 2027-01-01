#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct ConstrainedValueData {
    std::uint32_t enum_value_symbol{};
    std::uint32_t enum_symbol{};
    std::vector<std::uint8_t> constraints{};

    friend bool operator==(const ConstrainedValueData &, const ConstrainedValueData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData>{"AvailableCommandsPacket::ConstrainedValueData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData>{{
    "enum_value_symbol",
    "enum_symbol",
    "constraints",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enum_value_symbol;
        }
        else if constexpr (I == 1) {
            return value.enum_symbol;
        }
        else {
            return value.constraints;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData, 407> {};

}  // namespace bedrock::protocol
