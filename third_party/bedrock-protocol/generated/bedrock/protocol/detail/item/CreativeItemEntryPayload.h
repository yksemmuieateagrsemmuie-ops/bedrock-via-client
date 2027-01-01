#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/CreativeItemNetId.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct CreativeItemEntryPayload {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};
    ::bedrock::protocol::v407::ItemInstance item_descriptor{};

    friend bool operator==(const CreativeItemEntryPayload &, const CreativeItemEntryPayload &) = default;
};

}  // namespace v407

namespace v431 {

struct CreativeItemEntryPayload {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_descriptor{};

    friend bool operator==(const CreativeItemEntryPayload &, const CreativeItemEntryPayload &) = default;
};

}  // namespace v431

namespace v776 {

struct CreativeItemEntryPayload {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_descriptor{};
    std::uint32_t group_index{};

    friend bool operator==(const CreativeItemEntryPayload &, const CreativeItemEntryPayload &) = default;
};

}  // namespace v776

struct CreativeItemEntryPayload {
    ::bedrock::protocol::CreativeItemNetId creative_item_net_id{};
    ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor item_descriptor{};
    std::uint32_t group_index{};

    friend bool operator==(const CreativeItemEntryPayload &, const CreativeItemEntryPayload &) = default;
};

namespace detail {

template <int V>
struct CreativeItemEntryPayload_;

template <int V> requires (V >= 407 && V < 431)
struct CreativeItemEntryPayload_<V> { using type = ::bedrock::protocol::v407::CreativeItemEntryPayload; };

template <int V> requires (V >= 431 && V < 776)
struct CreativeItemEntryPayload_<V> { using type = ::bedrock::protocol::v431::CreativeItemEntryPayload; };

template <int V> requires (V >= 776 && V < 2168)
struct CreativeItemEntryPayload_<V> { using type = ::bedrock::protocol::v776::CreativeItemEntryPayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct CreativeItemEntryPayload_<V> { using type = ::bedrock::protocol::CreativeItemEntryPayload; };

}  // namespace detail

template <int V> using CreativeItemEntryPayload_ = typename detail::CreativeItemEntryPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CreativeItemEntryPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CreativeItemEntryPayload>{"CreativeItemEntryPayload"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::CreativeItemEntryPayload>{{
    "creative_item_net_id",
    "item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CreativeItemEntryPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_net_id;
        }
        else {
            return value.item_descriptor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CreativeItemEntryPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CreativeItemEntryPayload>{"CreativeItemEntryPayload"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v431::CreativeItemEntryPayload>{{
    "creative_item_net_id",
    "item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CreativeItemEntryPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_net_id;
        }
        else {
            return value.item_descriptor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CreativeItemEntryPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CreativeItemEntryPayload>{"CreativeItemEntryPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v776::CreativeItemEntryPayload>{{
    "creative_item_net_id",
    "item_descriptor",
    "group_index",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CreativeItemEntryPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_net_id;
        }
        else if constexpr (I == 1) {
            return value.item_descriptor;
        }
        else {
            return value.group_index;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CreativeItemEntryPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CreativeItemEntryPayload>{"CreativeItemEntryPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CreativeItemEntryPayload>{{
    "creative_item_net_id",
    "item_descriptor",
    "group_index",
}};

template <>
struct field_accessor<::bedrock::protocol::CreativeItemEntryPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_net_id;
        }
        else if constexpr (I == 1) {
            return value.item_descriptor;
        }
        else {
            return value.group_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeItemEntryPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeItemEntryPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, V> : Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CreativeItemEntryPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CreativeItemEntryPayload, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, V> : Serializer<::bedrock::protocol::v407::CreativeItemEntryPayload, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CreativeItemEntryPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CreativeItemEntryPayload, Errc>;
};

template <int V> requires (V >= 431 && V < 776)
struct Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, V> : Serializer<::bedrock::protocol::v431::CreativeItemEntryPayload, 431> {};

template <>
struct Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeItemEntryPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeItemEntryPayload, Errc>;
};

template <int V> requires (V >= 776 && V < 2168)
struct Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, V> : Serializer<::bedrock::protocol::v776::CreativeItemEntryPayload, 776> {};

template <>
struct Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeItemEntryPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeItemEntryPayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::CreativeItemEntryPayload, V> : Serializer<::bedrock::protocol::CreativeItemEntryPayload, 2168> {};

}  // namespace bedrock::protocol
