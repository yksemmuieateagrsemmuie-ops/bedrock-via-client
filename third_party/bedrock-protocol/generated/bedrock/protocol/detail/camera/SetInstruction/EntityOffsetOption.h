#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace SetInstruction_nested {

struct EntityOffsetOption {
    float entity_offset_x{};
    float entity_offset_y{};
    float entity_offset_z{};

    friend bool operator==(const EntityOffsetOption &, const EntityOffsetOption &) = default;
};

}  // namespace SetInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption>{"SetInstruction::EntityOffsetOption"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption>{{
    "entity_offset_x",
    "entity_offset_y",
    "entity_offset_z",
}};

template <>
struct field_accessor<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_offset_x;
        }
        else if constexpr (I == 1) {
            return value.entity_offset_y;
        }
        else {
            return value.entity_offset_z;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, V> : Serializer<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption, 407> {};

}  // namespace bedrock::protocol
