#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct DataItemInt64Payload {
    std::int64_t value{};

    friend bool operator==(const DataItemInt64Payload &, const DataItemInt64Payload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemInt64Payload_ { using type = ::bedrock::protocol::DataItemInt64Payload; };

}  // namespace detail

template <int V> using DataItemInt64Payload_ = typename detail::DataItemInt64Payload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemInt64Payload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemInt64Payload>{"DataItemInt64Payload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataItemInt64Payload>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemInt64Payload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemInt64Payload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemInt64Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemInt64Payload, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemInt64Payload, V> : Serializer<::bedrock::protocol::DataItemInt64Payload, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemInt64Payload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemInt64Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemInt64Payload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemInt64Payload, V> : Serializer<::bedrock::protocol::DataItemInt64Payload, 2168> {};

}  // namespace bedrock::protocol
