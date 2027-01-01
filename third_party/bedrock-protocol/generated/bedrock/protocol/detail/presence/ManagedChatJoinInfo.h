#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ManagedChatJoinInfo {
    bool enabled{};

    friend bool operator==(const ManagedChatJoinInfo &, const ManagedChatJoinInfo &) = default;
};

namespace detail {

template <int V>
struct ManagedChatJoinInfo_;

template <int V> requires (V == 2259)
struct ManagedChatJoinInfo_<V> { using type = ::bedrock::protocol::ManagedChatJoinInfo; };

}  // namespace detail

template <int V> using ManagedChatJoinInfo_ = typename detail::ManagedChatJoinInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ManagedChatJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ManagedChatJoinInfo>{"ManagedChatJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ManagedChatJoinInfo>{{
    "enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::ManagedChatJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.enabled;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ManagedChatJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ManagedChatJoinInfo, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ManagedChatJoinInfo, V> : Serializer<::bedrock::protocol::ManagedChatJoinInfo, 2259> {};

}  // namespace bedrock::protocol
