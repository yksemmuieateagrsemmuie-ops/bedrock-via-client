#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemStackRequestId.h>
#include <bedrock/protocol/detail/item_stack/ItemStackNetResult.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponseContainerInfo.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackResponseInfo {
    bool success{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v407::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v407

namespace v419 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v407::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v419

namespace v422 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v422::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v428::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v428

namespace v712 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v712::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v729::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v729

namespace v766 {

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<::bedrock::protocol::v766::ItemStackResponseContainerInfo> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

}  // namespace v766

struct ItemStackResponseInfo {
    ::bedrock::protocol::ItemStackNetResult result{};
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::optional<std::vector<::bedrock::protocol::ItemStackResponseContainerInfo>> containers{};

    friend bool operator==(const ItemStackResponseInfo &, const ItemStackResponseInfo &) = default;
};

namespace detail {

template <int V>
struct ItemStackResponseInfo_;

template <int V> requires (V >= 407 && V < 419)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v407::ItemStackResponseInfo; };

template <int V> requires (V >= 419 && V < 422)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v419::ItemStackResponseInfo; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v422::ItemStackResponseInfo; };

template <int V> requires (V >= 428 && V < 712)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v428::ItemStackResponseInfo; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v712::ItemStackResponseInfo; };

template <int V> requires (V >= 729 && V < 766)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v729::ItemStackResponseInfo; };

template <int V> requires (V >= 766 && V < 2168)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::v766::ItemStackResponseInfo; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ItemStackResponseInfo_<V> { using type = ::bedrock::protocol::ItemStackResponseInfo; };

}  // namespace detail

template <int V> using ItemStackResponseInfo_ = typename detail::ItemStackResponseInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ItemStackResponseInfo>{{
    "success",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.success;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v419::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v422::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v428::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v729::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v766::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackResponseInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackResponseInfo>{"ItemStackResponseInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ItemStackResponseInfo>{{
    "result",
    "client_request_id",
    "containers",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackResponseInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.result;
        }
        else if constexpr (I == 1) {
            return value.client_request_id;
        }
        else {
            return value.containers;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v407::ItemStackResponseInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 419 && V < 422)
struct Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v419::ItemStackResponseInfo, 419> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v422::ItemStackResponseInfo, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 428 && V < 560)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 428> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 560> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 582> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v428::ItemStackResponseInfo, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v712::ItemStackResponseInfo, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v729::ItemStackResponseInfo, 729> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 766 && V < 924)
struct Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 766> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::v766::ItemStackResponseInfo, 924> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseInfo, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseInfo, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseInfo, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponseInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponseInfo, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackResponseInfo, V> : Serializer<::bedrock::protocol::ItemStackResponseInfo, 2259> {};

}  // namespace bedrock::protocol
