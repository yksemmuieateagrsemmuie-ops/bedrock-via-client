#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct CraftDiscPressActionData {
    std::string track_sound_event_id{};
    std::uint8_t num_crafts{};

    friend bool operator==(const CraftDiscPressActionData &, const CraftDiscPressActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData>{"ItemStackRequestCereal::CraftDiscPressActionData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData>{{
    "track_sound_event_id",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.track_sound_event_id;
        }
        else {
            return value.num_crafts;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, 2225> {};

}  // namespace bedrock::protocol
