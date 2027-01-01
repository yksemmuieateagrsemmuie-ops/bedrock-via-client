#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/ContainerType.h>

namespace bedrock::protocol {

struct UpdateTradePacket {
    static constexpr int Id = 80;
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::ContainerType type{};
    std::int32_t size{};
    std::int32_t trader_tier{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::ActorUniqueID last_trading_player{};
    std::string display_name{};
    bool use_new_trade_screen{};
    bool using_economy_trade{};
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const UpdateTradePacket &, const UpdateTradePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct UpdateTradePacket_ { using type = ::bedrock::protocol::UpdateTradePacket; };

}  // namespace detail

template <int V> using UpdateTradePacket_ = typename detail::UpdateTradePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateTradePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateTradePacket>{"UpdateTradePacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::UpdateTradePacket>{{
    "container_id",
    "type",
    "size",
    "trader_tier",
    "entity_unique_id",
    "last_trading_player",
    "display_name",
    "use_new_trade_screen",
    "using_economy_trade",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateTradePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.size;
        }
        else if constexpr (I == 3) {
            return value.trader_tier;
        }
        else if constexpr (I == 4) {
            return value.entity_unique_id;
        }
        else if constexpr (I == 5) {
            return value.last_trading_player;
        }
        else if constexpr (I == 6) {
            return value.display_name;
        }
        else if constexpr (I == 7) {
            return value.use_new_trade_screen;
        }
        else if constexpr (I == 8) {
            return value.using_economy_trade;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 503)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 503 && V < 630)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 630 && V < 729)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 748 && V < 2193)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::UpdateTradePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateTradePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateTradePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::UpdateTradePacket, V> : Serializer<::bedrock::protocol::UpdateTradePacket, 2259> {};

}  // namespace bedrock::protocol
