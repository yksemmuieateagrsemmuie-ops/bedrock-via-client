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

struct FovInstruction {
    float fov{};
    float fov_ease_time{};
    ::bedrock::protocol::EasingType fov_ease_type{};
    bool fov_clear{};

    friend bool operator==(const FovInstruction &, const FovInstruction &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FovInstruction_ { using type = ::bedrock::protocol::FovInstruction; };

}  // namespace detail

template <int V> using FovInstruction_ = typename detail::FovInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FovInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FovInstruction>{"FovInstruction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::FovInstruction>{{
    "fov",
    "fov_ease_time",
    "fov_ease_type",
    "fov_clear",
}};

template <>
struct field_accessor<::bedrock::protocol::FovInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.fov;
        }
        else if constexpr (I == 1) {
            return value.fov_ease_time;
        }
        else if constexpr (I == 2) {
            return value.fov_ease_type;
        }
        else {
            return value.fov_clear;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FovInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FovInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FovInstruction, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::FovInstruction, V> : Serializer<::bedrock::protocol::FovInstruction, 407> {};

template <>
struct Serializer<::bedrock::protocol::FovInstruction, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FovInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FovInstruction, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::FovInstruction, V> : Serializer<::bedrock::protocol::FovInstruction, 944> {};

}  // namespace bedrock::protocol
