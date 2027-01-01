#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerEnumName.h>
#include <bedrock/protocol/detail/inventory/FullContainerName.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponseSlotInfo.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::ContainerEnumName open_container_net_id{};
    std::vector<::bedrock::protocol::v407::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v407

namespace v422 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::ContainerEnumName open_container_net_id{};
    std::vector<::bedrock::protocol::v422::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::ContainerEnumName open_container_net_id{};
    std::vector<::bedrock::protocol::v428::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v428

namespace v712 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::v407::FullContainerName full_container_name{};
    std::vector<::bedrock::protocol::v428::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::vector<::bedrock::protocol::v428::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v729

namespace v766 {

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::vector<::bedrock::protocol::v766::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

}  // namespace v766

struct ItemStackResponseContainerInfo {
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::vector<::bedrock::protocol::ItemStackResponseSlotInfo> slots{};

    friend bool operator==(const ItemStackResponseContainerInfo &, const ItemStackResponseContainerInfo &) = default;
};

namespace detail {

template <int V>
struct ItemStackResponseContainerInfo_;

template <int V> requires (V >= 407 && V < 422)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v407::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v422::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 428 && V < 712)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v428::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v712::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 729 && V < 766)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v729::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 766 && V < 2168)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::v766::ItemStackResponseContainerInfo; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ItemStackResponseContainerInfo_<V> { using type = ::bedrock::protocol::ItemStackResponseContainerInfo; };

}  // namespace detail

template <int V> using ItemStackResponseContainerInfo_ = typename detail::ItemStackResponseContainerInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ItemStackResponseContainerInfo>{{
    "open_container_net_id",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.open_container_net_id;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v422::ItemStackResponseContainerInfo>{{
    "open_container_net_id",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.open_container_net_id;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v428::ItemStackResponseContainerInfo>{{
    "open_container_net_id",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.open_container_net_id;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v712::ItemStackResponseContainerInfo>{{
    "full_container_name",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v729::ItemStackResponseContainerInfo>{{
    "full_container_name",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v766::ItemStackResponseContainerInfo>{{
    "full_container_name",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackResponseContainerInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackResponseContainerInfo>{"ItemStackResponseContainerInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackResponseContainerInfo>{{
    "full_container_name",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackResponseContainerInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.full_container_name;
        }
        else {
            return value.slots;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 422)
struct Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackResponseContainerInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v422::ItemStackResponseContainerInfo, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 428 && V < 560)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 428> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 560> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 582> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseContainerInfo, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v712::ItemStackResponseContainerInfo, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v729::ItemStackResponseContainerInfo, 729> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 766 && V < 924)
struct Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 766> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::v766::ItemStackResponseContainerInfo, 924> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseContainerInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseContainerInfo, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseContainerInfo, 2259> {};

}  // namespace bedrock::protocol
