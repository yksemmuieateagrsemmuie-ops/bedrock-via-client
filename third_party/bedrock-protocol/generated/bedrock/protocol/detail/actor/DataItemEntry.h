#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/DataItemBytePayload.h>
#include <bedrock/protocol/detail/actor/DataItemCompoundTagPayload.h>
#include <bedrock/protocol/detail/actor/DataItemFloatPayload.h>
#include <bedrock/protocol/detail/actor/DataItemInt64Payload.h>
#include <bedrock/protocol/detail/actor/DataItemIntPayload.h>
#include <bedrock/protocol/detail/actor/DataItemPosPayload.h>
#include <bedrock/protocol/detail/actor/DataItemShortPayload.h>
#include <bedrock/protocol/detail/actor/DataItemStringPayload.h>
#include <bedrock/protocol/detail/actor/DataItemVec3Payload.h>

namespace bedrock::protocol {

struct DataItemEntry {
    std::uint32_t id{};
    std::variant<::bedrock::protocol::DataItemBytePayload, ::bedrock::protocol::DataItemShortPayload, ::bedrock::protocol::DataItemIntPayload, ::bedrock::protocol::DataItemFloatPayload, ::bedrock::protocol::DataItemStringPayload, ::bedrock::protocol::DataItemCompoundTagPayload, ::bedrock::protocol::DataItemPosPayload, ::bedrock::protocol::DataItemInt64Payload, ::bedrock::protocol::DataItemVec3Payload> payload{};

    friend bool operator==(const DataItemEntry &, const DataItemEntry &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemEntry_ { using type = ::bedrock::protocol::DataItemEntry; };

}  // namespace detail

template <int V> using DataItemEntry_ = typename detail::DataItemEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DataItemEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DataItemEntry>{"DataItemEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::DataItemEntry>{{
    "id",
    "payload",
}};

template <>
struct field_accessor<::bedrock::protocol::DataItemEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.payload;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DataItemEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemEntry, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::DataItemEntry, V> : Serializer<::bedrock::protocol::DataItemEntry, 407> {};

template <>
struct Serializer<::bedrock::protocol::DataItemEntry, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DataItemEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DataItemEntry, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::DataItemEntry, V> : Serializer<::bedrock::protocol::DataItemEntry, 2168> {};

}  // namespace bedrock::protocol
