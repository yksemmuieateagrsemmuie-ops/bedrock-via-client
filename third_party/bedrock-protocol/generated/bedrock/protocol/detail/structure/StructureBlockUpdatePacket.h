#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/structure/StructureEditorData.h>

namespace bedrock::protocol {

namespace v407 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::v407::StructureEditorData data{};
    bool trigger{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v407

namespace v440 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::v440::StructureEditorData data{};
    bool trigger{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v440

namespace v503 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::v503::StructureEditorData data{};
    bool trigger{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v503

namespace v554 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::v503::StructureEditorData data{};
    bool trigger{};
    bool is_waterlogged{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v554

namespace v776 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::v776::StructureEditorData data{};
    bool trigger{};
    bool is_waterlogged{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v776

namespace v944 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::v944::StructureEditorData data{};
    bool trigger{};
    bool is_waterlogged{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v944

namespace v2168 {

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::StructureEditorData data{};
    bool trigger{};
    bool is_waterlogged{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

}  // namespace v2168

struct StructureBlockUpdatePacket {
    static constexpr int Id = 90;
    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::StructureEditorData data{};
    bool trigger{};
    bool is_waterlogged{};
    bool keep_structure_void{};

    friend bool operator==(const StructureBlockUpdatePacket &, const StructureBlockUpdatePacket &) = default;
};

namespace detail {

template <int V>
struct StructureBlockUpdatePacket_;

template <int V> requires (V >= 407 && V < 440)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v407::StructureBlockUpdatePacket; };

template <int V> requires (V >= 440 && V < 503)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v440::StructureBlockUpdatePacket; };

template <int V> requires (V >= 503 && V < 554)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v503::StructureBlockUpdatePacket; };

template <int V> requires (V >= 554 && V < 776)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v554::StructureBlockUpdatePacket; };

template <int V> requires (V >= 776 && V < 944)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v776::StructureBlockUpdatePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v944::StructureBlockUpdatePacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::v2168::StructureBlockUpdatePacket; };

template <int V> requires (V == 2259)
struct StructureBlockUpdatePacket_<V> { using type = ::bedrock::protocol::StructureBlockUpdatePacket; };

}  // namespace detail

template <int V> using StructureBlockUpdatePacket_ = typename detail::StructureBlockUpdatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else {
            return value.trigger;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v440::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else {
            return value.trigger;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v503::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else {
            return value.trigger;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v554::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
    "is_waterlogged",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else if constexpr (I == 2) {
            return value.trigger;
        }
        else {
            return value.is_waterlogged;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v776::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
    "is_waterlogged",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else if constexpr (I == 2) {
            return value.trigger;
        }
        else {
            return value.is_waterlogged;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v944::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
    "is_waterlogged",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else if constexpr (I == 2) {
            return value.trigger;
        }
        else {
            return value.is_waterlogged;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
    "is_waterlogged",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else if constexpr (I == 2) {
            return value.trigger;
        }
        else {
            return value.is_waterlogged;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StructureBlockUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StructureBlockUpdatePacket>{"StructureBlockUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::StructureBlockUpdatePacket>{{
    "block_pos",
    "data",
    "trigger",
    "is_waterlogged",
    "keep_structure_void",
}};

template <>
struct field_accessor<::bedrock::protocol::StructureBlockUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.data;
        }
        else if constexpr (I == 2) {
            return value.trigger;
        }
        else if constexpr (I == 3) {
            return value.is_waterlogged;
        }
        else {
            return value.keep_structure_void;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StructureBlockUpdatePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v407::StructureBlockUpdatePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v440::StructureBlockUpdatePacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 440 && V < 503)
struct Serializer<::bedrock::protocol::v440::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v440::StructureBlockUpdatePacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v503::StructureBlockUpdatePacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 503 && V < 554)
struct Serializer<::bedrock::protocol::v503::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v503::StructureBlockUpdatePacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v554::StructureBlockUpdatePacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 554 && V < 776)
struct Serializer<::bedrock::protocol::v554::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v554::StructureBlockUpdatePacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v776::StructureBlockUpdatePacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 776 && V < 944)
struct Serializer<::bedrock::protocol::v776::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v776::StructureBlockUpdatePacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v944::StructureBlockUpdatePacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v944::StructureBlockUpdatePacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v2168::StructureBlockUpdatePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::v2168::StructureBlockUpdatePacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::StructureBlockUpdatePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureBlockUpdatePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::StructureBlockUpdatePacket, V> : Serializer<::bedrock::protocol::StructureBlockUpdatePacket, 2259> {};

}  // namespace bedrock::protocol
