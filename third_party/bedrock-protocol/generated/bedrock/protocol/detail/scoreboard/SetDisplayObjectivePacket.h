#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/scoreboard/ObjectiveSortOrder.h>

namespace bedrock::protocol {

struct SetDisplayObjectivePacket {
    static constexpr int Id = 107;
    std::string display_slot_name{};
    std::string objective_name{};
    std::string objective_display_name{};
    std::string criteria_name{};
    ::bedrock::protocol::ObjectiveSortOrder sort_order{};

    friend bool operator==(const SetDisplayObjectivePacket &, const SetDisplayObjectivePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetDisplayObjectivePacket_ { using type = ::bedrock::protocol::SetDisplayObjectivePacket; };

}  // namespace detail

template <int V> using SetDisplayObjectivePacket_ = typename detail::SetDisplayObjectivePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetDisplayObjectivePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetDisplayObjectivePacket>{"SetDisplayObjectivePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::SetDisplayObjectivePacket>{{
    "display_slot_name",
    "objective_name",
    "objective_display_name",
    "criteria_name",
    "sort_order",
}};

template <>
struct field_accessor<::bedrock::protocol::SetDisplayObjectivePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.display_slot_name;
        }
        else if constexpr (I == 1) {
            return value.objective_name;
        }
        else if constexpr (I == 2) {
            return value.objective_display_name;
        }
        else if constexpr (I == 3) {
            return value.criteria_name;
        }
        else {
            return value.sort_order;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetDisplayObjectivePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDisplayObjectivePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDisplayObjectivePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetDisplayObjectivePacket, V> : Serializer<::bedrock::protocol::SetDisplayObjectivePacket, 407> {};

}  // namespace bedrock::protocol
