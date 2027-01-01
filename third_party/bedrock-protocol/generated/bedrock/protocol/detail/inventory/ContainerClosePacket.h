#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/ContainerType.h>

namespace bedrock::protocol {

namespace v407 {

struct ContainerClosePacket {
    static constexpr int Id = 47;
    ::bedrock::protocol::ContainerID container_id{};

    friend bool operator==(const ContainerClosePacket &, const ContainerClosePacket &) = default;
};

}  // namespace v407

namespace v419 {

struct ContainerClosePacket {
    static constexpr int Id = 47;
    ::bedrock::protocol::ContainerID container_id{};
    bool server_initiated_close{};

    friend bool operator==(const ContainerClosePacket &, const ContainerClosePacket &) = default;
};

}  // namespace v419

struct ContainerClosePacket {
    static constexpr int Id = 47;
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::ContainerType container_type{};
    bool server_initiated_close{};

    friend bool operator==(const ContainerClosePacket &, const ContainerClosePacket &) = default;
};

namespace detail {

template <int V>
struct ContainerClosePacket_;

template <int V> requires (V >= 407 && V < 419)
struct ContainerClosePacket_<V> { using type = ::bedrock::protocol::v407::ContainerClosePacket; };

template <int V> requires (V >= 419 && V < 685)
struct ContainerClosePacket_<V> { using type = ::bedrock::protocol::v419::ContainerClosePacket; };

template <int V> requires (V >= 685 && V <= 2259)
struct ContainerClosePacket_<V> { using type = ::bedrock::protocol::ContainerClosePacket; };

}  // namespace detail

template <int V> using ContainerClosePacket_ = typename detail::ContainerClosePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ContainerClosePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ContainerClosePacket>{"ContainerClosePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ContainerClosePacket>{{
    "container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ContainerClosePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.container_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::ContainerClosePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::ContainerClosePacket>{"ContainerClosePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v419::ContainerClosePacket>{{
    "container_id",
    "server_initiated_close",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::ContainerClosePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else {
            return value.server_initiated_close;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContainerClosePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContainerClosePacket>{"ContainerClosePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ContainerClosePacket>{{
    "container_id",
    "container_type",
    "server_initiated_close",
}};

template <>
struct field_accessor<::bedrock::protocol::ContainerClosePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.container_type;
        }
        else {
            return value.server_initiated_close;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ContainerClosePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ContainerClosePacket, V> : Serializer<::bedrock::protocol::v407::ContainerClosePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::ContainerClosePacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 419 && V < 685)
struct Serializer<::bedrock::protocol::v419::ContainerClosePacket, V> : Serializer<::bedrock::protocol::v419::ContainerClosePacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 685 && V < 729)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 748 && V < 2193)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ContainerClosePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerClosePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerClosePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ContainerClosePacket, V> : Serializer<::bedrock::protocol::ContainerClosePacket, 2259> {};

}  // namespace bedrock::protocol
