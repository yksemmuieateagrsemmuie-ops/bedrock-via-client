#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/CommandBlockUpdatePacket/BlockCommandData.h>
#include <bedrock/protocol/detail/command/CommandBlockUpdatePacket/EntityCommandTarget.h>

namespace bedrock::protocol {

namespace v407 {

struct CommandBlockUpdatePacket {
    using EntityCommandTarget = ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget;
    using BlockCommandData = ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData;

    static constexpr int Id = 78;
    std::variant<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData> target{};
    std::string command{};
    std::string last_output{};
    std::string name{};
    bool track_output{};
    std::uint32_t tick_delay{};
    bool execute_on_first_tick{};

    friend bool operator==(const CommandBlockUpdatePacket &, const CommandBlockUpdatePacket &) = default;
};

}  // namespace v407

namespace v776 {

struct CommandBlockUpdatePacket {
    using EntityCommandTarget = ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget;
    using BlockCommandData = ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData;

    static constexpr int Id = 78;
    std::variant<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData> target{};
    std::string command{};
    std::string last_output{};
    std::string name{};
    std::string filtered_name{};
    bool track_output{};
    std::uint32_t tick_delay{};
    bool execute_on_first_tick{};

    friend bool operator==(const CommandBlockUpdatePacket &, const CommandBlockUpdatePacket &) = default;
};

}  // namespace v776

namespace v944 {

struct CommandBlockUpdatePacket {
    using EntityCommandTarget = ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget;
    using BlockCommandData = ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData;

    static constexpr int Id = 78;
    std::variant<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData> target{};
    std::string command{};
    std::string last_output{};
    std::string name{};
    std::string filtered_name{};
    bool track_output{};
    std::uint32_t tick_delay{};
    bool execute_on_first_tick{};

    friend bool operator==(const CommandBlockUpdatePacket &, const CommandBlockUpdatePacket &) = default;
};

}  // namespace v944

namespace v2168 {

struct CommandBlockUpdatePacket {
    using EntityCommandTarget = ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget;
    using BlockCommandData = ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData;

    static constexpr int Id = 78;
    std::variant<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData> target{};
    std::string command{};
    std::string last_output{};
    std::string name{};
    std::string filtered_name{};
    bool track_output{};
    std::int32_t tick_delay{};
    bool execute_on_first_tick{};

    friend bool operator==(const CommandBlockUpdatePacket &, const CommandBlockUpdatePacket &) = default;
};

}  // namespace v2168

struct CommandBlockUpdatePacket {
    using EntityCommandTarget = ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget;
    using BlockCommandData = ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData;

    static constexpr int Id = 78;
    std::variant<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData> target{};
    std::string command{};
    std::string last_output{};
    std::string name{};
    std::string filtered_name{};
    bool track_output{};
    std::int32_t tick_delay{};
    bool execute_on_first_tick{};
    bool last_output_is_raw_message{};

    friend bool operator==(const CommandBlockUpdatePacket &, const CommandBlockUpdatePacket &) = default;
};

namespace detail {

template <int V>
struct CommandBlockUpdatePacket_;

template <int V> requires (V >= 407 && V < 776)
struct CommandBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v407::CommandBlockUpdatePacket; };

template <int V> requires (V >= 776 && V < 944)
struct CommandBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v776::CommandBlockUpdatePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct CommandBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v944::CommandBlockUpdatePacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct CommandBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v2168::CommandBlockUpdatePacket; };

template <int V> requires (V == 2259)
struct CommandBlockUpdatePacket_<V> { using type = ::bedrock::protocol::CommandBlockUpdatePacket; };

}  // namespace detail

template <int V> using CommandBlockUpdatePacket_ = typename detail::CommandBlockUpdatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CommandBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CommandBlockUpdatePacket>{"CommandBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::CommandBlockUpdatePacket>{{
    "target",
    "command",
    "last_output",
    "name",
    "track_output",
    "tick_delay",
    "execute_on_first_tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CommandBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target;
        }
        else if constexpr (I == 1) {
            return value.command;
        }
        else if constexpr (I == 2) {
            return value.last_output;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.track_output;
        }
        else if constexpr (I == 5) {
            return value.tick_delay;
        }
        else {
            return value.execute_on_first_tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CommandBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CommandBlockUpdatePacket>{"CommandBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v776::CommandBlockUpdatePacket>{{
    "target",
    "command",
    "last_output",
    "name",
    "filtered_name",
    "track_output",
    "tick_delay",
    "execute_on_first_tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CommandBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target;
        }
        else if constexpr (I == 1) {
            return value.command;
        }
        else if constexpr (I == 2) {
            return value.last_output;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.track_output;
        }
        else if constexpr (I == 6) {
            return value.tick_delay;
        }
        else {
            return value.execute_on_first_tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::CommandBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::CommandBlockUpdatePacket>{"CommandBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v944::CommandBlockUpdatePacket>{{
    "target",
    "command",
    "last_output",
    "name",
    "filtered_name",
    "track_output",
    "tick_delay",
    "execute_on_first_tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::CommandBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target;
        }
        else if constexpr (I == 1) {
            return value.command;
        }
        else if constexpr (I == 2) {
            return value.last_output;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.track_output;
        }
        else if constexpr (I == 6) {
            return value.tick_delay;
        }
        else {
            return value.execute_on_first_tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::CommandBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::CommandBlockUpdatePacket>{"CommandBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v2168::CommandBlockUpdatePacket>{{
    "target",
    "command",
    "last_output",
    "name",
    "filtered_name",
    "track_output",
    "tick_delay",
    "execute_on_first_tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::CommandBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target;
        }
        else if constexpr (I == 1) {
            return value.command;
        }
        else if constexpr (I == 2) {
            return value.last_output;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.track_output;
        }
        else if constexpr (I == 6) {
            return value.tick_delay;
        }
        else {
            return value.execute_on_first_tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandBlockUpdatePacket>{"CommandBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::CommandBlockUpdatePacket>{{
    "target",
    "command",
    "last_output",
    "name",
    "filtered_name",
    "track_output",
    "tick_delay",
    "execute_on_first_tick",
    "last_output_is_raw_message",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target;
        }
        else if constexpr (I == 1) {
            return value.command;
        }
        else if constexpr (I == 2) {
            return value.last_output;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.track_output;
        }
        else if constexpr (I == 6) {
            return value.tick_delay;
        }
        else if constexpr (I == 7) {
            return value.execute_on_first_tick;
        }
        else {
            return value.last_output_is_raw_message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CommandBlockUpdatePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 776)
struct Serializer<::bedrock::protocol::v407::CommandBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v407::CommandBlockUpdatePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CommandBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 776 && V < 944)
struct Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v944::CommandBlockUpdatePacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::CommandBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::CommandBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v944::CommandBlockUpdatePacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v2168::CommandBlockUpdatePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::CommandBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::CommandBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v2168::CommandBlockUpdatePacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket, V> : Serializer<::bedrock::protocol::CommandBlockUpdatePacket, 2259> {};

}  // namespace bedrock::protocol
