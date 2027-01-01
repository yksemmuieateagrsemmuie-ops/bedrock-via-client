#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct ParamData {
    std::string name{};
    std::uint32_t parse_symbol{};
    bool optional{};
    std::uint8_t param_options{};

    friend bool operator==(const ParamData &, const ParamData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData>{"AvailableCommandsPacket::ParamData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData>{{
    "name",
    "parse_symbol",
    "optional",
    "param_options",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.parse_symbol;
        }
        else if constexpr (I == 2) {
            return value.optional;
        }
        else {
            return value.param_options;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData, 407> {};

}  // namespace bedrock::protocol
