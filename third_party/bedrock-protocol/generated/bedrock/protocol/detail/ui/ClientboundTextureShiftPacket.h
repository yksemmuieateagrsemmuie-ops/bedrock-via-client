#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/ClientboundTextureShiftPacket/Action.h>

namespace bedrock::protocol {

struct ClientboundTextureShiftPacket {
    using Action = ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action;

    static constexpr int Id = 336;
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action action{};
    std::string collection_name{};
    std::string from_step{};
    std::string to_step{};
    std::vector<std::string> all_steps{};
    std::uint64_t current_length_in_ticks{};
    std::uint64_t total_length_in_ticks{};
    bool enabled{};

    friend bool operator==(const ClientboundTextureShiftPacket &, const ClientboundTextureShiftPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundTextureShiftPacket_;

template <int V> requires (V >= 924 && V <= 2259)
struct ClientboundTextureShiftPacket_<V> { using type = ::bedrock::protocol::ClientboundTextureShiftPacket; };

}  // namespace detail

template <int V> using ClientboundTextureShiftPacket_ = typename detail::ClientboundTextureShiftPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundTextureShiftPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundTextureShiftPacket>{"ClientboundTextureShiftPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::ClientboundTextureShiftPacket>{{
    "action",
    "collection_name",
    "from_step",
    "to_step",
    "all_steps",
    "current_length_in_ticks",
    "total_length_in_ticks",
    "enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundTextureShiftPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.collection_name;
        }
        else if constexpr (I == 2) {
            return value.from_step;
        }
        else if constexpr (I == 3) {
            return value.to_step;
        }
        else if constexpr (I == 4) {
            return value.all_steps;
        }
        else if constexpr (I == 5) {
            return value.current_length_in_ticks;
        }
        else if constexpr (I == 6) {
            return value.total_length_in_ticks;
        }
        else {
            return value.enabled;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundTextureShiftPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundTextureShiftPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundTextureShiftPacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundTextureShiftPacket, V> : Serializer<::bedrock::protocol::ClientboundTextureShiftPacket, 924> {};

}  // namespace bedrock::protocol
