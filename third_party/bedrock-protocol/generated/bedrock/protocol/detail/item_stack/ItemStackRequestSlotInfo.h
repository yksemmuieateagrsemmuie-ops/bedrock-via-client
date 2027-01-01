#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerEnumName.h>
#include <bedrock/protocol/detail/inventory/FullContainerName.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestSlotInfo {
    ::bedrock::protocol::ContainerEnumName open_container_net_id{};
    std::uint8_t slot{};
    std::int32_t net_id_variant{};

    friend bool operator==(const ItemStackRequestSlotInfo &, const ItemStackRequestSlotInfo &) = default;
};

}  // namespace v407

namespace v712 {

struct ItemStackRequestSlotInfo {
    ::bedrock::protocol::v407::FullContainerName full_container_name{};
    std::uint8_t slot{};
    std::int32_t net_id_variant{};

    friend bool operator==(const ItemStackRequestSlotInfo &, const ItemStackRequestSlotInfo &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackRequestSlotInfo {
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::uint8_t slot{};
    std::int32_t net_id_variant{};

    friend bool operator==(const ItemStackRequestSlotInfo &, const ItemStackRequestSlotInfo &) = default;
};

}  // namespace v729

namespace detail {

template <int V>
struct ItemStackRequestSlotInfo_;

template <int V> requires (V >= 407 && V < 712)
struct ItemStackRequestSlotInfo_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestSlotInfo; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackRequestSlotInfo_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestSlotInfo; };

template <int V> requires (V >= 729 && V < 2168)
struct ItemStackRequestSlotInfo_<V> { using type = ::bedrock::protocol::v729::ItemStackRequestSlotInfo; };

}  // namespace detail

template <int V> using ItemStackRequestSlotInfo_ = typename detail::ItemStackRequestSlotInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestSlotInfo>{"ItemStackRequestSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ItemStackRequestSlotInfo>{{
    "open_container_net_id",
    "slot",
    "net_id_variant",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.open_container_net_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else {
            return value.net_id_variant;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestSlotInfo>{"ItemStackRequestSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::ItemStackRequestSlotInfo>{{
    "full_container_name",
    "slot",
    "net_id_variant",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else {
            return value.net_id_variant;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackRequestSlotInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackRequestSlotInfo>{"ItemStackRequestSlotInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v729::ItemStackRequestSlotInfo>{{
    "full_container_name",
    "slot",
    "net_id_variant",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackRequestSlotInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else {
            return value.net_id_variant;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 560)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 582> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestSlotInfo, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestSlotInfo, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 729> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestSlotInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestSlotInfo, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestSlotInfo, 924> {};

}  // namespace bedrock::protocol
