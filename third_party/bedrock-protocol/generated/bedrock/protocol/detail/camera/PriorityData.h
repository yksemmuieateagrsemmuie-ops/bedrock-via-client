#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PriorityData {
    std::int32_t preset_idx{};
    std::int32_t category_idx{};
    std::int32_t actor_idx{};
    std::int32_t priority{};

    friend bool operator==(const PriorityData &, const PriorityData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PriorityData_ { using type = ::bedrock::protocol::PriorityData; };

}  // namespace detail

template <int V> using PriorityData_ = typename detail::PriorityData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PriorityData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PriorityData>{"PriorityData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::PriorityData>{{
    "preset_idx",
    "category_idx",
    "actor_idx",
    "priority",
}};

template <>
struct field_accessor<::bedrock::protocol::PriorityData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_idx;
        }
        else if constexpr (I == 1) {
            return value.category_idx;
        }
        else if constexpr (I == 2) {
            return value.actor_idx;
        }
        else {
            return value.priority;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PriorityData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PriorityData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PriorityData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PriorityData, V> : Serializer<::bedrock::protocol::PriorityData, 407> {};

}  // namespace bedrock::protocol
