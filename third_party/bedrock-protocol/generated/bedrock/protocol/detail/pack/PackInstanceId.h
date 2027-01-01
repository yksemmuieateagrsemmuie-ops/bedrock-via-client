#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PackInstanceId {
    std::string pack_id{};
    std::string version{};
    std::string subpack_name{};

    friend bool operator==(const PackInstanceId &, const PackInstanceId &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PackInstanceId_ { using type = ::bedrock::protocol::PackInstanceId; };

}  // namespace detail

template <int V> using PackInstanceId_ = typename detail::PackInstanceId_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PackInstanceId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PackInstanceId>{"PackInstanceId"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PackInstanceId>{{
    "pack_id",
    "version",
    "subpack_name",
}};

template <>
struct field_accessor<::bedrock::protocol::PackInstanceId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id;
        }
        else if constexpr (I == 1) {
            return value.version;
        }
        else {
            return value.subpack_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PackInstanceId, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackInstanceId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackInstanceId, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PackInstanceId, V> : Serializer<::bedrock::protocol::PackInstanceId, 407> {};

}  // namespace bedrock::protocol
