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

#include <bedrock/protocol/detail/common/EasingType.h>

namespace bedrock::protocol {

struct TransitionSettingsData {
    std::uint32_t total_transition_ticks{};
    std::uint32_t current_transition_ticks{};
    ::bedrock::protocol::EasingType easing{};
    std::string clock_name{};

    friend bool operator==(const TransitionSettingsData &, const TransitionSettingsData &) = default;
};

namespace detail {

template <int V>
struct TransitionSettingsData_;

template <int V> requires (V >= 2225 && V <= 2259)
struct TransitionSettingsData_<V> { using type = ::bedrock::protocol::TransitionSettingsData; };

}  // namespace detail

template <int V> using TransitionSettingsData_ = typename detail::TransitionSettingsData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TransitionSettingsData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TransitionSettingsData>{"TransitionSettingsData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::TransitionSettingsData>{{
    "total_transition_ticks",
    "current_transition_ticks",
    "easing",
    "clock_name",
}};

template <>
struct field_accessor<::bedrock::protocol::TransitionSettingsData> {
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
        else {
            return value.clock_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TransitionSettingsData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TransitionSettingsData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransitionSettingsData, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::TransitionSettingsData, V> : Serializer<::bedrock::protocol::TransitionSettingsData, 2225> {};

}  // namespace bedrock::protocol
