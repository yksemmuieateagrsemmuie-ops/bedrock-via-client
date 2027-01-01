#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/enchanting/ItemEnchants.h>

namespace bedrock::protocol {

struct ItemEnchantOption {
    std::int32_t cost{};
    ::bedrock::protocol::ItemEnchants enchants{};
    std::string enchant_name{};
    ::bedrock::protocol::RecipeNetId enchant_net_id{};

    friend bool operator==(const ItemEnchantOption &, const ItemEnchantOption &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemEnchantOption_ { using type = ::bedrock::protocol::ItemEnchantOption; };

}  // namespace detail

template <int V> using ItemEnchantOption_ = typename detail::ItemEnchantOption_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemEnchantOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemEnchantOption>{"ItemEnchantOption"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ItemEnchantOption>{{
    "cost",
    "enchants",
    "enchant_name",
    "enchant_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemEnchantOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cost;
        }
        else if constexpr (I == 1) {
            return value.enchants;
        }
        else if constexpr (I == 2) {
            return value.enchant_name;
        }
        else {
            return value.enchant_net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemEnchantOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::ItemEnchantOption, V> : Serializer<::bedrock::protocol::ItemEnchantOption, 407> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchantOption, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>;
};

template <int V> requires (V >= 527 && V < 685)
struct Serializer<::bedrock::protocol::ItemEnchantOption, V> : Serializer<::bedrock::protocol::ItemEnchantOption, 527> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchantOption, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>;
};

template <int V> requires (V >= 685 && V < 898)
struct Serializer<::bedrock::protocol::ItemEnchantOption, V> : Serializer<::bedrock::protocol::ItemEnchantOption, 685> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchantOption, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::ItemEnchantOption, V> : Serializer<::bedrock::protocol::ItemEnchantOption, 898> {};

template <>
struct Serializer<::bedrock::protocol::ItemEnchantOption, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemEnchantOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemEnchantOption, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemEnchantOption, V> : Serializer<::bedrock::protocol::ItemEnchantOption, 975> {};

}  // namespace bedrock::protocol
