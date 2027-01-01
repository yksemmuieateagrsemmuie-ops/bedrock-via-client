#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/EasingType.h>

namespace bedrock::protocol {

namespace SetInstruction_nested {

struct EaseOption {
    ::bedrock::protocol::EasingType easing_type{};
    float easing_time{};

    friend bool operator==(const EaseOption &, const EaseOption &) = default;
};

}  // namespace SetInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetInstruction_nested::EaseOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetInstruction_nested::EaseOption>{"SetInstruction::EaseOption"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetInstruction_nested::EaseOption>{{
    "easing_type",
    "easing_time",
}};

template <>
struct field_accessor<::bedrock::protocol::SetInstruction_nested::EaseOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.easing_type;
        }
        else {
            return value.easing_time;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction_nested::EaseOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction_nested::EaseOption, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, V> : Serializer<::bedrock::protocol::SetInstruction_nested::EaseOption, 407> {};

}  // namespace bedrock::protocol
