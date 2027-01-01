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

struct PotionMixDataEntry {
    std::int32_t from_item_id{};
    std::int32_t from_item_aux{};
    std::int32_t reagent_item_id{};
    std::int32_t reagent_item_aux{};
    std::int32_t to_item_id{};
    std::int32_t to_item_aux{};

    friend bool operator==(const PotionMixDataEntry &, const PotionMixDataEntry &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PotionMixDataEntry_ { using type = ::bedrock::protocol::PotionMixDataEntry; };

}  // namespace detail

template <int V> using PotionMixDataEntry_ = typename detail::PotionMixDataEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PotionMixDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PotionMixDataEntry>{"PotionMixDataEntry"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::PotionMixDataEntry>{{
    "from_item_id",
    "from_item_aux",
    "reagent_item_id",
    "reagent_item_aux",
    "to_item_id",
    "to_item_aux",
}};

template <>
struct field_accessor<::bedrock::protocol::PotionMixDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_item_id;
        }
        else if constexpr (I == 1) {
            return value.from_item_aux;
        }
        else if constexpr (I == 2) {
            return value.reagent_item_id;
        }
        else if constexpr (I == 3) {
            return value.reagent_item_aux;
        }
        else if constexpr (I == 4) {
            return value.to_item_id;
        }
        else {
            return value.to_item_aux;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PotionMixDataEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PotionMixDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PotionMixDataEntry, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PotionMixDataEntry, V> : Serializer<::bedrock::protocol::PotionMixDataEntry, 407> {};

}  // namespace bedrock::protocol
