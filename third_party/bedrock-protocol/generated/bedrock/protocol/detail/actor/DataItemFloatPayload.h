#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct DataItemFloatPayload {
    float value{};

    friend bool operator==(const DataItemFloatPayload &, const DataItemFloatPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemFloatPayload_ { using type = ::bedrock::protocol::DataItemFloatPayload; };

}  // namespace detail

template <int V> using DataItemFloatPayload_ = typename detail::DataItemFloatPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemFloatPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemFloatPayload>{"DataItemFloatPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataItemFloatPayload>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemFloatPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemFloatPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemFloatPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemFloatPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemFloatPayload, V> : Serializer<::bedrock::protocol::DataItemFloatPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemFloatPayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemFloatPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemFloatPayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemFloatPayload, V> : Serializer<::bedrock::protocol::DataItemFloatPayload, 2168> {};

}  // namespace bedrock::protocol
