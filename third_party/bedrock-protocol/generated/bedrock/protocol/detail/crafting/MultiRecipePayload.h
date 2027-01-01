#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>

namespace bedrock::protocol {

struct MultiRecipePayload {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const MultiRecipePayload &, const MultiRecipePayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MultiRecipePayload_ { using type = ::bedrock::protocol::MultiRecipePayload; };

}  // namespace detail

template <int V> using MultiRecipePayload_ = typename detail::MultiRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MultiRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MultiRecipePayload>{"MultiRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MultiRecipePayload>{{
    "uuid",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::MultiRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MultiRecipePayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MultiRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MultiRecipePayload, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MultiRecipePayload, V> : Serializer<::bedrock::protocol::MultiRecipePayload, 407> {};

}  // namespace bedrock::protocol
