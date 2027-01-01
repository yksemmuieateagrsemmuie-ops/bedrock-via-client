#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/AbilitiesIndex.h>
#include <bedrock/protocol/detail/ability/RequestAbilityPacket/Type.h>

namespace bedrock::protocol {

struct RequestAbilityPacket {
    using Type = ::bedrock::protocol::RequestAbilityPacket_nested::Type;

    static constexpr int Id = 184;
    ::bedrock::protocol::AbilitiesIndex ability{};
    ::bedrock::protocol::RequestAbilityPacket_nested::Type value_type{};
    bool bool_{};
    float float_{};

    friend bool operator==(const RequestAbilityPacket &, const RequestAbilityPacket &) = default;
};

namespace detail {

template <int V>
struct RequestAbilityPacket_;

template <int V> requires (V >= 527 && V <= 2259)
struct RequestAbilityPacket_<V> { using type = ::bedrock::protocol::RequestAbilityPacket; };

}  // namespace detail

template <int V> using RequestAbilityPacket_ = typename detail::RequestAbilityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RequestAbilityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RequestAbilityPacket>{"RequestAbilityPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::RequestAbilityPacket>{{
    "ability",
    "value_type",
    "bool_",
    "float_",
}};

template <>
struct field_accessor<::bedrock::protocol::RequestAbilityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.ability;
        }
        else if constexpr (I == 1) {
            return value.value_type;
        }
        else if constexpr (I == 2) {
            return value.bool_;
        }
        else {
            return value.float_;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RequestAbilityPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 575)
struct Serializer<::bedrock::protocol::RequestAbilityPacket, V> : Serializer<::bedrock::protocol::RequestAbilityPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::RequestAbilityPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 776)
struct Serializer<::bedrock::protocol::RequestAbilityPacket, V> : Serializer<::bedrock::protocol::RequestAbilityPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::RequestAbilityPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::RequestAbilityPacket, V> : Serializer<::bedrock::protocol::RequestAbilityPacket, 776> {};

}  // namespace bedrock::protocol
