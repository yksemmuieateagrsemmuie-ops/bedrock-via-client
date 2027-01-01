#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct MovePlayerTeleportData {
    std::int32_t cause{};
    std::int32_t source_entity_type{};

    friend bool operator==(const MovePlayerTeleportData &, const MovePlayerTeleportData &) = default;
};

namespace detail {

template <int V>
struct MovePlayerTeleportData_;

template <int V> requires (V >= 2168 && V <= 2259)
struct MovePlayerTeleportData_<V> { using type = ::bedrock::protocol::MovePlayerTeleportData; };

}  // namespace detail

template <int V> using MovePlayerTeleportData_ = typename detail::MovePlayerTeleportData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MovePlayerTeleportData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MovePlayerTeleportData>{"MovePlayerTeleportData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MovePlayerTeleportData>{{
    "cause",
    "source_entity_type",
}};

template <>
struct field_accessor<::bedrock::protocol::MovePlayerTeleportData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cause;
        }
        else {
            return value.source_entity_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MovePlayerTeleportData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovePlayerTeleportData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::MovePlayerTeleportData, V> : Serializer<::bedrock::protocol::MovePlayerTeleportData, 2168> {};

}  // namespace bedrock::protocol
