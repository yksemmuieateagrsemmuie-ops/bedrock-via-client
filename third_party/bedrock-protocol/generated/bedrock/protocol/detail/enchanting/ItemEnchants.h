#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/enchanting/EnchantmentInstance.h>

namespace bedrock::protocol {

struct ItemEnchants {
    std::int32_t slot{};
    std::array<std::vector<::bedrock::protocol::EnchantmentInstance>, 3> item_enchants{};

    friend bool operator==(const ItemEnchants &, const ItemEnchants &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemEnchants_ { using type = ::bedrock::protocol::ItemEnchants; };

}  // namespace detail

template <int V> using ItemEnchants_ = typename detail::ItemEnchants_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemEnchants> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemEnchants>{"ItemEnchants"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemEnchants>{{
    "slot",
    "item_enchants",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemEnchants> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.slot;
        }
        else {
            return value.item_enchants;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemEnchants, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::ItemEnchants, V> : Serializer<::bedrock::protocol::ItemEnchants, 407> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchants, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>;
};

template <int V> requires (V >= 527 && V < 685)
struct Serializer<::bedrock::protocol::ItemEnchants, V> : Serializer<::bedrock::protocol::ItemEnchants, 527> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchants, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>;
};

template <int V> requires (V >= 685 && V < 898)
struct Serializer<::bedrock::protocol::ItemEnchants, V> : Serializer<::bedrock::protocol::ItemEnchants, 685> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchants, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchants &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchants, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemEnchants, V> : Serializer<::bedrock::protocol::ItemEnchants, 898> {};

}  // namespace bedrock::protocol
