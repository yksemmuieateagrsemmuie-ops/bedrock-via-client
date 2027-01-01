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

#include <bedrock/protocol/detail/command/AvailableCommandsPacket/OverloadData.h>
#include <bedrock/protocol/detail/command/CommandPermissionLevel.h>

namespace bedrock::protocol {

namespace v407 {

namespace AvailableCommandsPacket_nested {

struct CommandData {
    std::string name{};
    std::string description{};
    std::uint8_t flags{};
    ::bedrock::protocol::CommandPermissionLevel permission{};
    std::int32_t alias_enum{};
    std::vector<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData> overloads{};

    friend bool operator==(const CommandData &, const CommandData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

}  // namespace v407

namespace v448 {

namespace AvailableCommandsPacket_nested {

struct CommandData {
    std::string name{};
    std::string description{};
    std::uint16_t flags{};
    ::bedrock::protocol::CommandPermissionLevel permission{};
    std::int32_t alias_enum{};
    std::vector<::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData> overloads{};

    friend bool operator==(const CommandData &, const CommandData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

}  // namespace v448

namespace AvailableCommandsPacket_nested {

struct CommandData {
    std::string name{};
    std::string description{};
    std::uint16_t flags{};
    ::bedrock::protocol::CommandPermissionLevel permission{};
    std::int32_t alias_enum{};
    std::vector<std::uint32_t> chained_subcommand_indexes{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData> overloads{};

    friend bool operator==(const CommandData &, const CommandData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData>{"AvailableCommandsPacket::CommandData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData>{{
    "name",
    "description",
    "flags",
    "permission",
    "alias_enum",
    "overloads",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.description;
        }
        else if constexpr (I == 2) {
            return value.flags;
        }
        else if constexpr (I == 3) {
            return value.permission;
        }
        else if constexpr (I == 4) {
            return value.alias_enum;
        }
        else {
            return value.overloads;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData>{"AvailableCommandsPacket::CommandData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData>{{
    "name",
    "description",
    "flags",
    "permission",
    "alias_enum",
    "overloads",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.description;
        }
        else if constexpr (I == 2) {
            return value.flags;
        }
        else if constexpr (I == 3) {
            return value.permission;
        }
        else if constexpr (I == 4) {
            return value.alias_enum;
        }
        else {
            return value.overloads;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData>{"AvailableCommandsPacket::CommandData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData>{{
    "name",
    "description",
    "flags",
    "permission",
    "alias_enum",
    "chained_subcommand_indexes",
    "overloads",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.description;
        }
        else if constexpr (I == 2) {
            return value.flags;
        }
        else if constexpr (I == 3) {
            return value.permission;
        }
        else if constexpr (I == 4) {
            return value.alias_enum;
        }
        else if constexpr (I == 5) {
            return value.chained_subcommand_indexes;
        }
        else {
            return value.overloads;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, V> : Serializer<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, Errc>;
};

template <int V> requires (V >= 448 && V < 594)
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, V> : Serializer<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData, 448> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, Errc>;
};

template <int V> requires (V >= 594 && V < 898)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 594> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData, 898> {};

}  // namespace bedrock::protocol
