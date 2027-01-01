#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct DataItemCompoundTagPayload {
    ::bedrock::protocol::CompoundTag value{};

    friend bool operator==(const DataItemCompoundTagPayload &, const DataItemCompoundTagPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemCompoundTagPayload_ { using type = ::bedrock::protocol::DataItemCompoundTagPayload; };

}  // namespace detail

template <int V> using DataItemCompoundTagPayload_ = typename detail::DataItemCompoundTagPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemCompoundTagPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemCompoundTagPayload>{"DataItemCompoundTagPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataItemCompoundTagPayload>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemCompoundTagPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemCompoundTagPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemCompoundTagPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemCompoundTagPayload, V> : Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemCompoundTagPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemCompoundTagPayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemCompoundTagPayload, V> : Serializer<::bedrock::protocol::DataItemCompoundTagPayload, 2168> {};

}  // namespace bedrock::protocol
