#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/DataDrivenScreenClosedReason.h>

namespace bedrock::protocol {

struct ServerboundDataDrivenScreenClosedPacket {
    static constexpr int Id = 343;
    std::uint32_t form_id{};
    ::bedrock::protocol::DataDrivenScreenClosedReason close_reason{};

    friend bool operator==(const ServerboundDataDrivenScreenClosedPacket &, const ServerboundDataDrivenScreenClosedPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundDataDrivenScreenClosedPacket_;

template <int V> requires (V >= 944 && V <= 2259)
struct ServerboundDataDrivenScreenClosedPacket_<V> { using type = ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket; };

}  // namespace detail

template <int V> using ServerboundDataDrivenScreenClosedPacket_ = typename detail::ServerboundDataDrivenScreenClosedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket>{"ServerboundDataDrivenScreenClosedPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket>{{
    "form_id",
    "close_reason",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.form_id;
        }
        else {
            return value.close_reason;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, V> : Serializer<::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket, 944> {};

}  // namespace bedrock::protocol
