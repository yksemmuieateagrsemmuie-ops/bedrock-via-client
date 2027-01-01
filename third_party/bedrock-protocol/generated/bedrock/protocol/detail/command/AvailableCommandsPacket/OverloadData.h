#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ParamData.h>

namespace bedrock::protocol {

namespace v448 {

namespace AvailableCommandsPacket_nested {

struct OverloadData {
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData> params{};

    friend bool operator==(const OverloadData &, const OverloadData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

}  // namespace v448

namespace AvailableCommandsPacket_nested {

struct OverloadData {
    bool is_chaining{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ParamData> params{};

    friend bool operator==(const OverloadData &, const OverloadData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData>{"AvailableCommandsPacket::OverloadData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData>{{
    "params",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.params;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData>{"AvailableCommandsPacket::OverloadData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData>{{
    "is_chaining",
    "params",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.is_chaining;
        }
        else {
            return value.params;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, Errc>;
};

template <int V> requires (V >= 407 && V < 594)
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, V> : Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData, 407> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, Errc>;
};

template <int V> requires (V >= 594 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData, 594> {};

}  // namespace bedrock::protocol
