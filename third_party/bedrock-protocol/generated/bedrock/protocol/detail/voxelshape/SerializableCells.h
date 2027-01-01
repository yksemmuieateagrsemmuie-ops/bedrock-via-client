#pragma once
// IWYU pragma: private, include <bedrock/protocol/voxelshape.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SerializableCells {
    std::uint8_t x_size{};
    std::uint8_t y_size{};
    std::uint8_t z_size{};
    std::vector<std::uint8_t> storage{};

    friend bool operator==(const SerializableCells &, const SerializableCells &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SerializableCells_ { using type = ::bedrock::protocol::SerializableCells; };

}  // namespace detail

template <int V> using SerializableCells_ = typename detail::SerializableCells_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializableCells> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializableCells>{"SerializableCells"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SerializableCells>{{
    "x_size",
    "y_size",
    "z_size",
    "storage",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializableCells> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.x_size;
        }
        else if constexpr (I == 1) {
            return value.y_size;
        }
        else if constexpr (I == 2) {
            return value.z_size;
        }
        else {
            return value.storage;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SerializableCells, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializableCells &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializableCells, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializableCells, V> : Serializer<::bedrock::protocol::SerializableCells, 407> {};

}  // namespace bedrock::protocol
