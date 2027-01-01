#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>

namespace bedrock::protocol {

struct DataItemPosPayload {
    ::bedrock::protocol::BlockPos value{};

    friend bool operator==(const DataItemPosPayload &, const DataItemPosPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemPosPayload_ { using type = ::bedrock::protocol::DataItemPosPayload; };

}  // namespace detail

template <int V> using DataItemPosPayload_ = typename detail::DataItemPosPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemPosPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemPosPayload>{"DataItemPosPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DataItemPosPayload>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemPosPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemPosPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemPosPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemPosPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemPosPayload, V> : Serializer<::bedrock::protocol::DataItemPosPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemPosPayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemPosPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemPosPayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemPosPayload, V> : Serializer<::bedrock::protocol::DataItemPosPayload, 2168> {};

}  // namespace bedrock::protocol
