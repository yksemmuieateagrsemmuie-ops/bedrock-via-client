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

struct ViewOffsetOption {
    float view_offset_x{};
    float view_offset_y{};

    friend bool operator==(const ViewOffsetOption &, const ViewOffsetOption &) = default;
};

}  // namespace SetInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption>{"SetInstruction::ViewOffsetOption"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption>{{
    "view_offset_x",
    "view_offset_y",
}};

template <>
struct field_accessor<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.view_offset_x;
        }
        else {
            return value.view_offset_y;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, V> : Serializer<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption, 407> {};

}  // namespace bedrock::protocol
