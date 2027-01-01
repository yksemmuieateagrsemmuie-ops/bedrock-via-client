#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ContainerMixDataEntry {
    std::int32_t from_item_id{};
    std::int32_t reagent_item_id{};
    std::int32_t to_item_id{};

    friend bool operator==(const ContainerMixDataEntry &, const ContainerMixDataEntry &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContainerMixDataEntry_ { using type = ::bedrock::protocol::ContainerMixDataEntry; };

}  // namespace detail

template <int V> using ContainerMixDataEntry_ = typename detail::ContainerMixDataEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContainerMixDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContainerMixDataEntry>{"ContainerMixDataEntry"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ContainerMixDataEntry>{{
    "from_item_id",
    "reagent_item_id",
    "to_item_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ContainerMixDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_item_id;
        }
        else if constexpr (I == 1) {
            return value.reagent_item_id;
        }
        else {
            return value.to_item_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ContainerMixDataEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerMixDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerMixDataEntry, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ContainerMixDataEntry, V> : Serializer<::bedrock::protocol::ContainerMixDataEntry, 407> {};

}  // namespace bedrock::protocol
