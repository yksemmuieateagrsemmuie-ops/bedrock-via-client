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

struct SyncedAttribute {
    std::string name{};
    float min_value{};
    float current_value{};
    float max_value{};

    friend bool operator==(const SyncedAttribute &, const SyncedAttribute &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SyncedAttribute_ { using type = ::bedrock::protocol::SyncedAttribute; };

}  // namespace detail

template <int V> using SyncedAttribute_ = typename detail::SyncedAttribute_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncedAttribute> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncedAttribute>{"SyncedAttribute"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SyncedAttribute>{{
    "name",
    "min_value",
    "current_value",
    "max_value",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncedAttribute> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.min_value;
        }
        else if constexpr (I == 2) {
            return value.current_value;
        }
        else {
            return value.max_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncedAttribute, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncedAttribute &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncedAttribute, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncedAttribute, V> : Serializer<::bedrock::protocol::SyncedAttribute, 407> {};

}  // namespace bedrock::protocol
