#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/UnlockedRecipesPacket/PacketType.h>

namespace bedrock::protocol {

namespace v575 {

struct UnlockedRecipesPacket {
    static constexpr int Id = 199;
    bool newly_unlocked{};
    std::vector<std::string> unlocked_recipes{};

    friend bool operator==(const UnlockedRecipesPacket &, const UnlockedRecipesPacket &) = default;
};

}  // namespace v575

struct UnlockedRecipesPacket {
    using PacketType = ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType;

    static constexpr int Id = 199;
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType packet_type{};
    std::vector<std::string> unlocked_recipes{};

    friend bool operator==(const UnlockedRecipesPacket &, const UnlockedRecipesPacket &) = default;
};

namespace detail {

template <int V>
struct UnlockedRecipesPacket_;

template <int V> requires (V >= 575 && V < 589)
struct UnlockedRecipesPacket_<V> { using type = ::bedrock::protocol::v575::UnlockedRecipesPacket; };

template <int V> requires (V >= 589 && V <= 2259)
struct UnlockedRecipesPacket_<V> { using type = ::bedrock::protocol::UnlockedRecipesPacket; };

}  // namespace detail

template <int V> using UnlockedRecipesPacket_ = typename detail::UnlockedRecipesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v575::UnlockedRecipesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v575::UnlockedRecipesPacket>{"UnlockedRecipesPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v575::UnlockedRecipesPacket>{{
    "newly_unlocked",
    "unlocked_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v575::UnlockedRecipesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.newly_unlocked;
        }
        else {
            return value.unlocked_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UnlockedRecipesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UnlockedRecipesPacket>{"UnlockedRecipesPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::UnlockedRecipesPacket>{{
    "packet_type",
    "unlocked_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::UnlockedRecipesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.packet_type;
        }
        else {
            return value.unlocked_recipes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v575::UnlockedRecipesPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::UnlockedRecipesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::UnlockedRecipesPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 589)
struct Serializer<::bedrock::protocol::v575::UnlockedRecipesPacket, V> : Serializer<::bedrock::protocol::v575::UnlockedRecipesPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::UnlockedRecipesPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UnlockedRecipesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UnlockedRecipesPacket, Errc>;
};

template <int V> requires (V >= 589 && V <= 2259)
struct Serializer<::bedrock::protocol::UnlockedRecipesPacket, V> : Serializer<::bedrock::protocol::UnlockedRecipesPacket, 589> {};

}  // namespace bedrock::protocol
