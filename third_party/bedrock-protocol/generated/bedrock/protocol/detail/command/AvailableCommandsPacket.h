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

#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ChainedSubcommandData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ChainedSubcommandRelationship.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/CommandData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ConstrainedValueData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/EnumData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/OverloadData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ParamData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/SoftEnumData.h>

namespace bedrock::protocol {

namespace v407 {

struct AvailableCommandsPacket {
    using EnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData;
    using SoftEnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData;
    using ConstrainedValueData = ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData;
    using ParamData = ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData;
    using OverloadData = ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData;
    using CommandData = ::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData;

    static constexpr int Id = 76;
    std::vector<std::string> enum_values{};
    std::vector<std::string> postfixes{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData> enums{};
    std::vector<::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData> commands{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData> soft_enums{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData> constraints{};

    friend bool operator==(const AvailableCommandsPacket &, const AvailableCommandsPacket &) = default;
};

}  // namespace v407

namespace v448 {

struct AvailableCommandsPacket {
    using EnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData;
    using SoftEnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData;
    using ConstrainedValueData = ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData;
    using ParamData = ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData;
    using OverloadData = ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData;
    using CommandData = ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData;

    static constexpr int Id = 76;
    std::vector<std::string> enum_values{};
    std::vector<std::string> postfixes{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData> enums{};
    std::vector<::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData> commands{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData> soft_enums{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData> constraints{};

    friend bool operator==(const AvailableCommandsPacket &, const AvailableCommandsPacket &) = default;
};

}  // namespace v448

struct AvailableCommandsPacket {
    using EnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData;
    using ChainedSubcommandRelationship = ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship;
    using ChainedSubcommandData = ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData;
    using SoftEnumData = ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData;
    using ConstrainedValueData = ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData;
    using ParamData = ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData;
    using OverloadData = ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData;
    using CommandData = ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData;

    static constexpr int Id = 76;
    std::vector<std::string> enum_values{};
    std::vector<std::string> chained_subcommand_values{};
    std::vector<std::string> postfixes{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::EnumData> enums{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData> chained_subcommands{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::CommandData> commands{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData> soft_enums{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData> constraints{};

    friend bool operator==(const AvailableCommandsPacket &, const AvailableCommandsPacket &) = default;
};

namespace detail {

template <int V>
struct AvailableCommandsPacket_;

template <int V> requires (V >= 407 && V < 448)
struct AvailableCommandsPacket_<V> { using type = ::bedrock::protocol::v407::AvailableCommandsPacket; };

template <int V> requires (V >= 448 && V < 594)
struct AvailableCommandsPacket_<V> { using type = ::bedrock::protocol::v448::AvailableCommandsPacket; };

template <int V> requires (V >= 594 && V <= 2259)
struct AvailableCommandsPacket_<V> { using type = ::bedrock::protocol::AvailableCommandsPacket; };

}  // namespace detail

template <int V> using AvailableCommandsPacket_ = typename detail::AvailableCommandsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AvailableCommandsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AvailableCommandsPacket>{"AvailableCommandsPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::AvailableCommandsPacket>{{
    "enum_values",
    "postfixes",
    "enums",
    "commands",
    "soft_enums",
    "constraints",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AvailableCommandsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enum_values;
        }
        else if constexpr (I == 1) {
            return value.postfixes;
        }
        else if constexpr (I == 2) {
            return value.enums;
        }
        else if constexpr (I == 3) {
            return value.commands;
        }
        else if constexpr (I == 4) {
            return value.soft_enums;
        }
        else {
            return value.constraints;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::AvailableCommandsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::AvailableCommandsPacket>{"AvailableCommandsPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v448::AvailableCommandsPacket>{{
    "enum_values",
    "postfixes",
    "enums",
    "commands",
    "soft_enums",
    "constraints",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::AvailableCommandsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enum_values;
        }
        else if constexpr (I == 1) {
            return value.postfixes;
        }
        else if constexpr (I == 2) {
            return value.enums;
        }
        else if constexpr (I == 3) {
            return value.commands;
        }
        else if constexpr (I == 4) {
            return value.soft_enums;
        }
        else {
            return value.constraints;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket>{"AvailableCommandsPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::AvailableCommandsPacket>{{
    "enum_values",
    "chained_subcommand_values",
    "postfixes",
    "enums",
    "chained_subcommands",
    "commands",
    "soft_enums",
    "constraints",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enum_values;
        }
        else if constexpr (I == 1) {
            return value.chained_subcommand_values;
        }
        else if constexpr (I == 2) {
            return value.postfixes;
        }
        else if constexpr (I == 3) {
            return value.enums;
        }
        else if constexpr (I == 4) {
            return value.chained_subcommands;
        }
        else if constexpr (I == 5) {
            return value.commands;
        }
        else if constexpr (I == 6) {
            return value.soft_enums;
        }
        else {
            return value.constraints;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AvailableCommandsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AvailableCommandsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AvailableCommandsPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::AvailableCommandsPacket, V> : Serializer<::bedrock::protocol::v407::AvailableCommandsPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::AvailableCommandsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::AvailableCommandsPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 594)
struct Serializer<::bedrock::protocol::v448::AvailableCommandsPacket, V> : Serializer<::bedrock::protocol::v448::AvailableCommandsPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket, Errc>;
};

template <int V> requires (V >= 594 && V < 898)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket, 594> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket, 898> {};

}  // namespace bedrock::protocol
