#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BlockEntry {
    std::string name{};
    ::bedrock::protocol::CompoundTag properties{};

    friend bool operator==(const BlockEntry &, const BlockEntry &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BlockEntry_ { using type = ::bedrock::protocol::BlockEntry; };

}  // namespace detail

template <int V> using BlockEntry_ = typename detail::BlockEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BlockEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BlockEntry>{"BlockEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BlockEntry>{{
    "name",
    "properties",
}};

template <>
struct field_accessor<::bedrock::protocol::BlockEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.properties;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BlockEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockEntry, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BlockEntry, V> : Serializer<::bedrock::protocol::BlockEntry, 407> {};

}  // namespace bedrock::protocol
