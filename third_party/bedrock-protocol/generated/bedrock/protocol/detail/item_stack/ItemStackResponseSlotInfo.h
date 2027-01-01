#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemStackNetId.h>
#include <bedrock/protocol/detail/text/RedactableString.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackResponseSlotInfo {
    std::uint8_t requested_slot{};
    std::uint8_t slot{};
    std::uint8_t amount{};
    ::bedrock::protocol::ItemStackNetId item_stack_net_id{};

    friend bool operator==(const ItemStackResponseSlotInfo &, const ItemStackResponseSlotInfo &) = default;
};

}  // namespace v407

namespace v422 {

struct ItemStackResponseSlotInfo {
    std::uint8_t requested_slot{};
    std::uint8_t slot{};
    std::uint8_t amount{};
    ::bedrock::protocol::ItemStackNetId item_stack_net_id{};
    std::string custom_name{};

    friend bool operator==(const ItemStackResponseSlotInfo &, const ItemStackResponseSlotInfo &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackResponseSlotInfo {
    std::uint8_t requested_slot{};
    std::uint8_t slot{};
    std::uint8_t amount{};
    ::bedrock::protocol::ItemStackNetId item_stack_net_id{};
    std::string custom_name{};
    std::int16_t durability_correction{};

    friend bool operator==(const ItemStackResponseSlotInfo &, const ItemStackResponseSlotInfo &) = default;
};

}  // namespace v428

namespace v766 {

struct ItemStackResponseSlotInfo {
    std::uint8_t requested_slot{};
    std::uint8_t slot{};
    std::uint8_t amount{};
    ::bedrock::protocol::ItemStackNetId item_stack_net_id{};
    ::bedrock::protocol::v766::RedactableString custom_name{};
    std::int16_t durability_correction{};

    friend bool operator==(const ItemStackResponseSlotInfo &, const ItemStackResponseSlotInfo &) = default;
};

}  // namespace v766

struct ItemStackResponseSlotInfo {
    std::uint8_t requested_slot{};
    std::uint8_t slot{};
    std::uint8_t amount{};
    std::optional<::bedrock::protocol::ItemStackNetId> item_stack_net_id{};
    ::bedrock::protocol::RedactableString custom_name{};
    std::int16_t durability_correction{};

    friend bool operator==(const ItemStackResponseSlotInfo &, const ItemStackResponseSlotInfo &) = default;
};

namespace detail {

template <int V>
struct ItemStackResponseSlotInfo_;

template <int V> requires (V >= 407 && V < 422)
struct ItemStackResponseSlotInfo_<V> { using type = ::bedrock::protocol::v407::ItemStackResponseSlotInfo; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackResponseSlotInfo_<V> { using type = ::bedrock::protocol::v422::ItemStackResponseSlotInfo; };

template <int V> requires (V >= 428 && V < 766)
struct ItemStackResponseSlotInfo_<V> { using type = ::bedrock::protocol::v428::ItemStackResponseSlotInfo; };

template <int V> requires (V >= 766 && V < 2168)
struct ItemStackResponseSlotInfo_<V> { using type = ::bedrock::protocol::v766::ItemStackResponseSlotInfo; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ItemStackResponseSlotInfo_<V> { using type = ::bedrock::protocol::ItemStackResponseSlotInfo; };

}  // namespace detail

template <int V> using ItemStackResponseSlotInfo_ = typename detail::ItemStackResponseSlotInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackResponseSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackResponseSlotInfo>{"ItemStackResponseSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::ItemStackResponseSlotInfo>{{
    "requested_slot",
    "slot",
    "amount",
    "item_stack_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackResponseSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.requested_slot;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else {
            return value.item_stack_net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackResponseSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackResponseSlotInfo>{"ItemStackResponseSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v422::ItemStackResponseSlotInfo>{{
    "requested_slot",
    "slot",
    "amount",
    "item_stack_net_id",
    "custom_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackResponseSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.requested_slot;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else if constexpr (I == 3) {
            return value.item_stack_net_id;
        }
        else {
            return value.custom_name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackResponseSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackResponseSlotInfo>{"ItemStackResponseSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v428::ItemStackResponseSlotInfo>{{
    "requested_slot",
    "slot",
    "amount",
    "item_stack_net_id",
    "custom_name",
    "durability_correction",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackResponseSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.requested_slot;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else if constexpr (I == 3) {
            return value.item_stack_net_id;
        }
        else if constexpr (I == 4) {
            return value.custom_name;
        }
        else {
            return value.durability_correction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::ItemStackResponseSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::ItemStackResponseSlotInfo>{"ItemStackResponseSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v766::ItemStackResponseSlotInfo>{{
    "requested_slot",
    "slot",
    "amount",
    "item_stack_net_id",
    "custom_name",
    "durability_correction",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::ItemStackResponseSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.requested_slot;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else if constexpr (I == 3) {
            return value.item_stack_net_id;
        }
        else if constexpr (I == 4) {
            return value.custom_name;
        }
        else {
            return value.durability_correction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackResponseSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackResponseSlotInfo>{"ItemStackResponseSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::ItemStackResponseSlotInfo>{{
    "requested_slot",
    "slot",
    "amount",
    "item_stack_net_id",
    "custom_name",
    "durability_correction",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackResponseSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.requested_slot;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.amount;
        }
        else if constexpr (I == 3) {
            return value.item_stack_net_id;
        }
        else if constexpr (I == 4) {
            return value.custom_name;
        }
        else {
            return value.durability_correction;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 422)
struct Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackResponseSlotInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::v422::ItemStackResponseSlotInfo, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 428 && V < 766)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseSlotInfo, 428> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 766 && V < 2168)
struct Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::v766::ItemStackResponseSlotInfo, 766> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseSlotInfo, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseSlotInfo, 2193> {};

}  // namespace bedrock::protocol
