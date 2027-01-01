#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct SoftEnumData {
    std::string name{};
    std::vector<std::string> values{};

    friend bool operator==(const SoftEnumData &, const SoftEnumData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData>{"AvailableCommandsPacket::SoftEnumData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData>{{
    "name",
    "values",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.values;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData, 407> {};

}  // namespace bedrock::protocol
