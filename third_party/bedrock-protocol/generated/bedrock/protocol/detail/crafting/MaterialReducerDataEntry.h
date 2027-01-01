#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/MaterialReducerEntryOutput.h>

namespace bedrock::protocol {

struct MaterialReducerDataEntry {
    std::int32_t from_item_key{};
    std::vector<::bedrock::protocol::MaterialReducerEntryOutput> to_item_ids_and_counts{};

    friend bool operator==(const MaterialReducerDataEntry &, const MaterialReducerDataEntry &) = default;
};

namespace detail {

template <int V>
struct MaterialReducerDataEntry_;

template <int V> requires (V >= 465 && V <= 2259)
struct MaterialReducerDataEntry_<V> { using type = ::bedrock::protocol::MaterialReducerDataEntry; };

}  // namespace detail

template <int V> using MaterialReducerDataEntry_ = typename detail::MaterialReducerDataEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MaterialReducerDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MaterialReducerDataEntry>{"MaterialReducerDataEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MaterialReducerDataEntry>{{
    "from_item_key",
    "to_item_ids_and_counts",
}};

template <>
struct field_accessor<::bedrock::protocol::MaterialReducerDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_item_key;
        }
        else {
            return value.to_item_ids_and_counts;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MaterialReducerDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MaterialReducerDataEntry, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::MaterialReducerDataEntry, V> : Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465> {};

}  // namespace bedrock::protocol
