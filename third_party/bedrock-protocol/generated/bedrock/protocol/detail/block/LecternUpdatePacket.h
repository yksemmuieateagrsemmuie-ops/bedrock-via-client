#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct LecternUpdatePacket {
    static constexpr int Id = 125;
    std::int32_t page{};
    std::int32_t total_pages{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    bool drop_book{};

    friend bool operator==(const LecternUpdatePacket &, const LecternUpdatePacket &) = default;
};

}  // namespace v407

namespace v662 {

struct LecternUpdatePacket {
    static constexpr int Id = 125;
    std::int32_t page{};
    std::int32_t total_pages{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};

    friend bool operator==(const LecternUpdatePacket &, const LecternUpdatePacket &) = default;
};

}  // namespace v662

struct LecternUpdatePacket {
    static constexpr int Id = 125;
    std::int32_t page{};
    std::int32_t total_pages{};
    ::bedrock::protocol::BlockPos pos{};

    friend bool operator==(const LecternUpdatePacket &, const LecternUpdatePacket &) = default;
};

namespace detail {

template <int V>
struct LecternUpdatePacket_;

template <int V> requires (V >= 407 && V < 662)
struct LecternUpdatePacket_<V> { using type = ::bedrock::protocol::v407::LecternUpdatePacket; };

template <int V> requires (V >= 662 && V < 944)
struct LecternUpdatePacket_<V> { using type = ::bedrock::protocol::v662::LecternUpdatePacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct LecternUpdatePacket_<V> { using type = ::bedrock::protocol::LecternUpdatePacket; };

}  // namespace detail

template <int V> using LecternUpdatePacket_ = typename detail::LecternUpdatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LecternUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LecternUpdatePacket>{"LecternUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::LecternUpdatePacket>{{
    "page",
    "total_pages",
    "pos",
    "drop_book",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LecternUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.page;
        }
        else if constexpr (I == 1) {
            return value.total_pages;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else {
            return value.drop_book;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v662::LecternUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v662::LecternUpdatePacket>{"LecternUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v662::LecternUpdatePacket>{{
    "page",
    "total_pages",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v662::LecternUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.page;
        }
        else if constexpr (I == 1) {
            return value.total_pages;
        }
        else {
            return value.pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LecternUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LecternUpdatePacket>{"LecternUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LecternUpdatePacket>{{
    "page",
    "total_pages",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::LecternUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.page;
        }
        else if constexpr (I == 1) {
            return value.total_pages;
        }
        else {
            return value.pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LecternUpdatePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LecternUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LecternUpdatePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 662)
struct Serializer<::bedrock::protocol::v407::LecternUpdatePacket, V> : Serializer<::bedrock::protocol::v407::LecternUpdatePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v662::LecternUpdatePacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::LecternUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::LecternUpdatePacket, Errc>;
};

template <int V> requires (V >= 662 && V < 944)
struct Serializer<::bedrock::protocol::v662::LecternUpdatePacket, V> : Serializer<::bedrock::protocol::v662::LecternUpdatePacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::LecternUpdatePacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LecternUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LecternUpdatePacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::LecternUpdatePacket, V> : Serializer<::bedrock::protocol::LecternUpdatePacket, 944> {};

}  // namespace bedrock::protocol
