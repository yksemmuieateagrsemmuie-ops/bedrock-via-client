#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/enchanting/Enchant/Type.h>

namespace bedrock::protocol {

struct EnchantmentInstance {
    ::bedrock::protocol::Enchant_nested::Type enchant_type{};
    std::int32_t level{};

    friend bool operator==(const EnchantmentInstance &, const EnchantmentInstance &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct EnchantmentInstance_ { using type = ::bedrock::protocol::EnchantmentInstance; };

}  // namespace detail

template <int V> using EnchantmentInstance_ = typename detail::EnchantmentInstance_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EnchantmentInstance> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EnchantmentInstance>{"EnchantmentInstance"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::EnchantmentInstance>{{
    "enchant_type",
    "level",
}};

template <>
struct field_accessor<::bedrock::protocol::EnchantmentInstance> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enchant_type;
        }
        else {
            return value.level;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EnchantmentInstance, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::EnchantmentInstance, V> : Serializer<::bedrock::protocol::EnchantmentInstance, 407> {};

template <>
struct Serializer<::bedrock::protocol::EnchantmentInstance, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>;
};

template <int V> requires (V >= 527 && V < 685)
struct Serializer<::bedrock::protocol::EnchantmentInstance, V> : Serializer<::bedrock::protocol::EnchantmentInstance, 527> {};

template <>
struct Serializer<::bedrock::protocol::EnchantmentInstance, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>;
};

template <int V> requires (V >= 685 && V < 898)
struct Serializer<::bedrock::protocol::EnchantmentInstance, V> : Serializer<::bedrock::protocol::EnchantmentInstance, 685> {};

template <>
struct Serializer<::bedrock::protocol::EnchantmentInstance, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EnchantmentInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EnchantmentInstance, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::EnchantmentInstance, V> : Serializer<::bedrock::protocol::EnchantmentInstance, 898> {};

}  // namespace bedrock::protocol
