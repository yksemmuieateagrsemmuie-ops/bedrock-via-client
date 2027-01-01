#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/CreativeGroupInfoPayload.h>
#include <bedrock/protocol/detail/item/CreativeItemEntryPayload.h>

namespace bedrock::protocol {

namespace v407 {

struct CreativeContentPacket {
    static constexpr int Id = 145;
    std::vector<::bedrock::protocol::v407::CreativeItemEntryPayload> entries{};

    friend bool operator==(const CreativeContentPacket &, const CreativeContentPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct CreativeContentPacket {
    static constexpr int Id = 145;
    std::vector<::bedrock::protocol::v431::CreativeItemEntryPayload> entries{};

    friend bool operator==(const CreativeContentPacket &, const CreativeContentPacket &) = default;
};

}  // namespace v431

namespace v776 {

struct CreativeContentPacket {
    static constexpr int Id = 145;
    std::vector<::bedrock::protocol::v776::CreativeGroupInfoPayload> groups{};
    std::vector<::bedrock::protocol::v776::CreativeItemEntryPayload> entries{};

    friend bool operator==(const CreativeContentPacket &, const CreativeContentPacket &) = default;
};

}  // namespace v776

struct CreativeContentPacket {
    static constexpr int Id = 145;
    std::vector<::bedrock::protocol::CreativeGroupInfoPayload> groups{};
    std::vector<::bedrock::protocol::CreativeItemEntryPayload> entries{};

    friend bool operator==(const CreativeContentPacket &, const CreativeContentPacket &) = default;
};

namespace detail {

template <int V>
struct CreativeContentPacket_;

template <int V> requires (V >= 407 && V < 431)
struct CreativeContentPacket_<V> { using type = ::bedrock::protocol::v407::CreativeContentPacket; };

template <int V> requires (V >= 431 && V < 776)
struct CreativeContentPacket_<V> { using type = ::bedrock::protocol::v431::CreativeContentPacket; };

template <int V> requires (V >= 776 && V < 2168)
struct CreativeContentPacket_<V> { using type = ::bedrock::protocol::v776::CreativeContentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct CreativeContentPacket_<V> { using type = ::bedrock::protocol::CreativeContentPacket; };

}  // namespace detail

template <int V> using CreativeContentPacket_ = typename detail::CreativeContentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CreativeContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CreativeContentPacket>{"CreativeContentPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::CreativeContentPacket>{{
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CreativeContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entries;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CreativeContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CreativeContentPacket>{"CreativeContentPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v431::CreativeContentPacket>{{
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CreativeContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entries;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CreativeContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CreativeContentPacket>{"CreativeContentPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v776::CreativeContentPacket>{{
    "groups",
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CreativeContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.groups;
        }
        else {
            return value.entries;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CreativeContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CreativeContentPacket>{"CreativeContentPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CreativeContentPacket>{{
    "groups",
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::CreativeContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.groups;
        }
        else {
            return value.entries;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CreativeContentPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeContentPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::CreativeContentPacket, V> : Serializer<::bedrock::protocol::v407::CreativeContentPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CreativeContentPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeContentPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::CreativeContentPacket, V> : Serializer<::bedrock::protocol::v407::CreativeContentPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CreativeContentPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CreativeContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CreativeContentPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 776)
struct Serializer<::bedrock::protocol::v431::CreativeContentPacket, V> : Serializer<::bedrock::protocol::v431::CreativeContentPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v776::CreativeContentPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeContentPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 2168)
struct Serializer<::bedrock::protocol::v776::CreativeContentPacket, V> : Serializer<::bedrock::protocol::v776::CreativeContentPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::CreativeContentPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeContentPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::CreativeContentPacket, V> : Serializer<::bedrock::protocol::CreativeContentPacket, 2168> {};

}  // namespace bedrock::protocol
