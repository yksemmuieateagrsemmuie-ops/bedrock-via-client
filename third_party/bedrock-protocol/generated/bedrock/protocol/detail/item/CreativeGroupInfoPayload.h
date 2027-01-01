#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/CreativeItemCategory.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v776 {

struct CreativeGroupInfoPayload {
    ::bedrock::protocol::CreativeItemCategory creative_item_category{};
    std::string name{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor icon{};

    friend bool operator==(const CreativeGroupInfoPayload &, const CreativeGroupInfoPayload &) = default;
};

}  // namespace v776

struct CreativeGroupInfoPayload {
    ::bedrock::protocol::CreativeItemCategory creative_item_category{};
    std::string name{};
    ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor icon{};

    friend bool operator==(const CreativeGroupInfoPayload &, const CreativeGroupInfoPayload &) = default;
};

namespace detail {

template <int V>
struct CreativeGroupInfoPayload_;

template <int V> requires (V >= 776 && V < 2168)
struct CreativeGroupInfoPayload_<V> { using type = ::bedrock::protocol::v776::CreativeGroupInfoPayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct CreativeGroupInfoPayload_<V> { using type = ::bedrock::protocol::CreativeGroupInfoPayload; };

}  // namespace detail

template <int V> using CreativeGroupInfoPayload_ = typename detail::CreativeGroupInfoPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CreativeGroupInfoPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CreativeGroupInfoPayload>{"CreativeGroupInfoPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v776::CreativeGroupInfoPayload>{{
    "creative_item_category",
    "name",
    "icon",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CreativeGroupInfoPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_category;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else {
            return value.icon;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CreativeGroupInfoPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CreativeGroupInfoPayload>{"CreativeGroupInfoPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CreativeGroupInfoPayload>{{
    "creative_item_category",
    "name",
    "icon",
}};

template <>
struct field_accessor<::bedrock::protocol::CreativeGroupInfoPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.creative_item_category;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else {
            return value.icon;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CreativeGroupInfoPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CreativeGroupInfoPayload, Errc>;
};

template <int V> requires (V >= 776 && V < 2168)
struct Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, V> : Serializer<::bedrock::protocol::v776::CreativeGroupInfoPayload, 776> {};

template <>
struct Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CreativeGroupInfoPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreativeGroupInfoPayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::CreativeGroupInfoPayload, V> : Serializer<::bedrock::protocol::CreativeGroupInfoPayload, 2168> {};

}  // namespace bedrock::protocol
