#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct AddBehaviorTreePacket {
    static constexpr int Id = 89;
    std::string json_input{};

    friend bool operator==(const AddBehaviorTreePacket &, const AddBehaviorTreePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AddBehaviorTreePacket_ { using type = ::bedrock::protocol::AddBehaviorTreePacket; };

}  // namespace detail

template <int V> using AddBehaviorTreePacket_ = typename detail::AddBehaviorTreePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddBehaviorTreePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddBehaviorTreePacket>{"AddBehaviorTreePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AddBehaviorTreePacket>{{
    "json_input",
}};

template <>
struct field_accessor<::bedrock::protocol::AddBehaviorTreePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.json_input;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AddBehaviorTreePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddBehaviorTreePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddBehaviorTreePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AddBehaviorTreePacket, V> : Serializer<::bedrock::protocol::AddBehaviorTreePacket, 407> {};

}  // namespace bedrock::protocol
