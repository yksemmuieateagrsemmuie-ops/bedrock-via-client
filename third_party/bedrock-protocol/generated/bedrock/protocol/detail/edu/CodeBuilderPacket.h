#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct CodeBuilderPacket {
    static constexpr int Id = 150;
    std::string url{};
    bool should_open_code_builder{};

    friend bool operator==(const CodeBuilderPacket &, const CodeBuilderPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CodeBuilderPacket_ { using type = ::bedrock::protocol::CodeBuilderPacket; };

}  // namespace detail

template <int V> using CodeBuilderPacket_ = typename detail::CodeBuilderPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CodeBuilderPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CodeBuilderPacket>{"CodeBuilderPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CodeBuilderPacket>{{
    "url",
    "should_open_code_builder",
}};

template <>
struct field_accessor<::bedrock::protocol::CodeBuilderPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.url;
        }
        else {
            return value.should_open_code_builder;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CodeBuilderPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CodeBuilderPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CodeBuilderPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CodeBuilderPacket, V> : Serializer<::bedrock::protocol::CodeBuilderPacket, 407> {};

}  // namespace bedrock::protocol
