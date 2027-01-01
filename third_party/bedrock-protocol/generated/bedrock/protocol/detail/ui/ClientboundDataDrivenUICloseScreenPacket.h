#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ClientboundDataDrivenUICloseScreenPacket {
    static constexpr int Id = 334;
    std::optional<std::uint32_t> form_id{};

    friend bool operator==(const ClientboundDataDrivenUICloseScreenPacket &, const ClientboundDataDrivenUICloseScreenPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundDataDrivenUICloseScreenPacket_;

template <int V> requires (V >= 944 && V <= 2259)
struct ClientboundDataDrivenUICloseScreenPacket_<V> { using type = ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket; };

}  // namespace detail

template <int V> using ClientboundDataDrivenUICloseScreenPacket_ = typename detail::ClientboundDataDrivenUICloseScreenPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket>{"ClientboundDataDrivenUICloseScreenPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket>{{
    "form_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.form_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, V> : Serializer<::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket, 944> {};

}  // namespace bedrock::protocol
