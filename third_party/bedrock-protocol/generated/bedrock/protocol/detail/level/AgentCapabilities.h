#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct AgentCapabilities {
    std::optional<bool> can_modify_blocks{};

    friend bool operator==(const AgentCapabilities &, const AgentCapabilities &) = default;
};

namespace detail {

template <int V>
struct AgentCapabilities_;

template <int V> requires (V >= 465 && V <= 2259)
struct AgentCapabilities_<V> { using type = ::bedrock::protocol::AgentCapabilities; };

}  // namespace detail

template <int V> using AgentCapabilities_ = typename detail::AgentCapabilities_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AgentCapabilities> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AgentCapabilities>{"AgentCapabilities"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AgentCapabilities>{{
    "can_modify_blocks",
}};

template <>
struct field_accessor<::bedrock::protocol::AgentCapabilities> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.can_modify_blocks;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AgentCapabilities, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentCapabilities &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentCapabilities, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::AgentCapabilities, V> : Serializer<::bedrock::protocol::AgentCapabilities, 465> {};

}  // namespace bedrock::protocol
