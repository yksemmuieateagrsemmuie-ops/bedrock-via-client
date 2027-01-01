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

struct MaterialReducerEntryOutput {
    std::int32_t item_id{};
    std::int32_t item_count{};

    friend bool operator==(const MaterialReducerEntryOutput &, const MaterialReducerEntryOutput &) = default;
};

namespace detail {

template <int V>
struct MaterialReducerEntryOutput_;

template <int V> requires (V >= 465 && V <= 2259)
struct MaterialReducerEntryOutput_<V> { using type = ::bedrock::protocol::MaterialReducerEntryOutput; };

}  // namespace detail

template <int V> using MaterialReducerEntryOutput_ = typename detail::MaterialReducerEntryOutput_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MaterialReducerEntryOutput> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MaterialReducerEntryOutput>{"MaterialReducerEntryOutput"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MaterialReducerEntryOutput>{{
    "item_id",
    "item_count",
}};

template <>
struct field_accessor<::bedrock::protocol::MaterialReducerEntryOutput> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_id;
        }
        else {
            return value.item_count;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MaterialReducerEntryOutput &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MaterialReducerEntryOutput, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::MaterialReducerEntryOutput, V> : Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465> {};

}  // namespace bedrock::protocol
