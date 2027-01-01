#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v924 {

struct ClientboundDataDrivenUIShowScreenPacket {
    static constexpr int Id = 333;
    std::string screen_id{};

    friend bool operator==(const ClientboundDataDrivenUIShowScreenPacket &, const ClientboundDataDrivenUIShowScreenPacket &) = default;
};

}  // namespace v924

struct ClientboundDataDrivenUIShowScreenPacket {
    static constexpr int Id = 333;
    std::string screen_id{};
    std::uint32_t form_id{};
    std::optional<std::uint32_t> data_instance_id{};

    friend bool operator==(const ClientboundDataDrivenUIShowScreenPacket &, const ClientboundDataDrivenUIShowScreenPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundDataDrivenUIShowScreenPacket_;

template <int V> requires (V >= 924 && V < 944)
struct ClientboundDataDrivenUIShowScreenPacket_<V> { using type = ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct ClientboundDataDrivenUIShowScreenPacket_<V> { using type = ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket; };

}  // namespace detail

template <int V> using ClientboundDataDrivenUIShowScreenPacket_ = typename detail::ClientboundDataDrivenUIShowScreenPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket>{"ClientboundDataDrivenUIShowScreenPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket>{{
    "screen_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.screen_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket>{"ClientboundDataDrivenUIShowScreenPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket>{{
    "screen_id",
    "form_id",
    "data_instance_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.screen_id;
        }
        else if constexpr (I == 1) {
            return value.form_id;
        }
        else {
            return value.data_instance_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, V> : Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, V> : Serializer<::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket, 944> {};

}  // namespace bedrock::protocol
