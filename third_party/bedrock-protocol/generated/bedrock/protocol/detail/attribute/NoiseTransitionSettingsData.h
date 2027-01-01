#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/NoiseAlignment.h>
#include <bedrock/protocol/detail/common/EasingType.h>

namespace bedrock::protocol {

struct NoiseTransitionSettingsData {
    std::uint32_t total_transition_ticks{};
    std::uint32_t current_transition_ticks{};
    ::bedrock::protocol::EasingType easing{};
    std::string clock_name{};
    std::uint32_t local_transition_ticks{};
    std::string noise_name{};
    ::bedrock::protocol::NoiseAlignment noise_alignment{};

    friend bool operator==(const NoiseTransitionSettingsData &, const NoiseTransitionSettingsData &) = default;
};

namespace detail {

template <int V>
struct NoiseTransitionSettingsData_;

template <int V> requires (V >= 2225 && V <= 2259)
struct NoiseTransitionSettingsData_<V> { using type = ::bedrock::protocol::NoiseTransitionSettingsData; };

}  // namespace detail

template <int V> using NoiseTransitionSettingsData_ = typename detail::NoiseTransitionSettingsData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NoiseTransitionSettingsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NoiseTransitionSettingsData>{"NoiseTransitionSettingsData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::NoiseTransitionSettingsData>{{
    "total_transition_ticks",
    "current_transition_ticks",
    "easing",
    "clock_name",
    "local_transition_ticks",
    "noise_name",
    "noise_alignment",
}};

template <>
struct field_accessor<::bedrock::protocol::NoiseTransitionSettingsData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.total_transition_ticks;
        }
        else if constexpr (I == 1) {
            return value.current_transition_ticks;
        }
        else if constexpr (I == 2) {
            return value.easing;
        }
        else if constexpr (I == 3) {
            return value.clock_name;
        }
        else if constexpr (I == 4) {
            return value.local_transition_ticks;
        }
        else if constexpr (I == 5) {
            return value.noise_name;
        }
        else {
            return value.noise_alignment;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseTransitionSettingsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseTransitionSettingsData, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::NoiseTransitionSettingsData, V> : Serializer<::bedrock::protocol::NoiseTransitionSettingsData, 2225> {};

}  // namespace bedrock::protocol
