#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct EnumData {
    std::string name{};
    std::vector<std::uint32_t> values{};

    friend bool operator==(const EnumData &, const EnumData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData>{"AvailableCommandsPacket::EnumData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData>{{
    "name",
    "values",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData> {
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
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407> {
    static constexpr int since = 407;
    static inline auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData &value, std::int64_t argument) -> std::expected<void, Errc>;
    static inline auto deserialize(BinaryReader &stream, std::int64_t argument) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 407> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData, 898> {};

}  // namespace bedrock::protocol
