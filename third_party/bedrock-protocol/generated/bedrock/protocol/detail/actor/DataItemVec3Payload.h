#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct DataItemVec3Payload {
    ::bedrock::protocol::Vec3 value{};

    friend bool operator==(const DataItemVec3Payload &, const DataItemVec3Payload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemVec3Payload_ { using type = ::bedrock::protocol::DataItemVec3Payload; };

}  // namespace detail

template <int V> using DataItemVec3Payload_ = typename detail::DataItemVec3Payload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemVec3Payload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemVec3Payload>{"DataItemVec3Payload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataItemVec3Payload>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemVec3Payload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemVec3Payload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemVec3Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemVec3Payload, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemVec3Payload, V> : Serializer<::bedrock::protocol::DataItemVec3Payload, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemVec3Payload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemVec3Payload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemVec3Payload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemVec3Payload, V> : Serializer<::bedrock::protocol::DataItemVec3Payload, 2168> {};

}  // namespace bedrock::protocol
