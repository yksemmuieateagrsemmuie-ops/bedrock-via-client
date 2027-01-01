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

namespace FadeInstruction_nested {

struct ColorOption {
    float red{};
    float green{};
    float blue{};

    friend bool operator==(const ColorOption &, const ColorOption &) = default;
};

}  // namespace FadeInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FadeInstruction_nested::ColorOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FadeInstruction_nested::ColorOption>{"FadeInstruction::ColorOption"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::FadeInstruction_nested::ColorOption>{{
    "red",
    "green",
    "blue",
}};

template <>
struct field_accessor<::bedrock::protocol::FadeInstruction_nested::ColorOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.red;
        }
        else if constexpr (I == 1) {
            return value.green;
        }
        else {
            return value.blue;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FadeInstruction_nested::ColorOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FadeInstruction_nested::ColorOption, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, V> : Serializer<::bedrock::protocol::FadeInstruction_nested::ColorOption, 407> {};

}  // namespace bedrock::protocol
