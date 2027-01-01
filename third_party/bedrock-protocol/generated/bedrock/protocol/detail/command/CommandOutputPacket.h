#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/CommandOriginData.h>
#include <bedrock/protocol/detail/command/CommandOutput.h>

namespace bedrock::protocol {

namespace v407 {

struct CommandOutputPacket {
    static constexpr int Id = 79;
    ::bedrock::protocol::CommandOriginData origin_data{};
    ::bedrock::protocol::v407::CommandOutput output{};

    friend bool operator==(const CommandOutputPacket &, const CommandOutputPacket &) = default;
};

}  // namespace v407

namespace v898 {

struct CommandOutputPacket {
    static constexpr int Id = 79;
    ::bedrock::protocol::CommandOriginData origin_data{};
    ::bedrock::protocol::v898::CommandOutput output{};

    friend bool operator==(const CommandOutputPacket &, const CommandOutputPacket &) = default;
};

}  // namespace v898

struct CommandOutputPacket {
    static constexpr int Id = 79;
    ::bedrock::protocol::CommandOriginData origin_data{};
    ::bedrock::protocol::CommandOutput output{};

    friend bool operator==(const CommandOutputPacket &, const CommandOutputPacket &) = default;
};

namespace detail {

template <int V>
struct CommandOutputPacket_;

template <int V> requires (V >= 407 && V < 898)
struct CommandOutputPacket_<V> { using type = ::bedrock::protocol::v407::CommandOutputPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct CommandOutputPacket_<V> { using type = ::bedrock::protocol::v898::CommandOutputPacket; };

template <int V> requires (V == 2259)
struct CommandOutputPacket_<V> { using type = ::bedrock::protocol::CommandOutputPacket; };

}  // namespace detail

template <int V> using CommandOutputPacket_ = typename detail::CommandOutputPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CommandOutputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CommandOutputPacket>{"CommandOutputPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::CommandOutputPacket>{{
    "origin_data",
    "output",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CommandOutputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.origin_data;
        }
        else {
            return value.output;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CommandOutputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CommandOutputPacket>{"CommandOutputPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v898::CommandOutputPacket>{{
    "origin_data",
    "output",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CommandOutputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.origin_data;
        }
        else {
            return value.output;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandOutputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandOutputPacket>{"CommandOutputPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CommandOutputPacket>{{
    "origin_data",
    "output",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandOutputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.origin_data;
        }
        else {
            return value.output;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CommandOutputPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::v407::CommandOutputPacket, V> : Serializer<::bedrock::protocol::v407::CommandOutputPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CommandOutputPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 898)
struct Serializer<::bedrock::protocol::v407::CommandOutputPacket, V> : Serializer<::bedrock::protocol::v407::CommandOutputPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v898::CommandOutputPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CommandOutputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CommandOutputPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 2259)
struct Serializer<::bedrock::protocol::v898::CommandOutputPacket, V> : Serializer<::bedrock::protocol::v898::CommandOutputPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::CommandOutputPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CommandOutputPacket, V> : Serializer<::bedrock::protocol::CommandOutputPacket, 2259> {};

}  // namespace bedrock::protocol
