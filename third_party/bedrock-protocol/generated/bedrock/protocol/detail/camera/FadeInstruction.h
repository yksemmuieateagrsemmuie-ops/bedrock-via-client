#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/FadeInstruction/ColorOption.h>
#include <bedrock/protocol/detail/camera/FadeInstruction/TimeOption.h>

namespace bedrock::protocol {

struct FadeInstruction {
    using TimeOption = ::bedrock::protocol::FadeInstruction_nested::TimeOption;
    using ColorOption = ::bedrock::protocol::FadeInstruction_nested::ColorOption;

    std::optional<::bedrock::protocol::FadeInstruction_nested::TimeOption> time{};
    std::optional<::bedrock::protocol::FadeInstruction_nested::ColorOption> color{};

    friend bool operator==(const FadeInstruction &, const FadeInstruction &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FadeInstruction_ { using type = ::bedrock::protocol::FadeInstruction; };

}  // namespace detail

template <int V> using FadeInstruction_ = typename detail::FadeInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FadeInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FadeInstruction>{"FadeInstruction"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::FadeInstruction>{{
    "time",
    "color",
}};

template <>
struct field_accessor<::bedrock::protocol::FadeInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.time;
        }
        else {
            return value.color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FadeInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FadeInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FadeInstruction, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FadeInstruction, V> : Serializer<::bedrock::protocol::FadeInstruction, 407> {};

}  // namespace bedrock::protocol
