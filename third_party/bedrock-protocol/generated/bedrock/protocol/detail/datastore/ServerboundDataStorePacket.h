#pragma once
// IWYU pragma: private, include <bedrock/protocol/datastore.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/datastore/DataStoreUpdate.h>

namespace bedrock::protocol {

namespace v898 {

struct ServerboundDataStorePacket {
    static constexpr int Id = 332;
    ::bedrock::protocol::v898::DataStoreUpdate update{};

    friend bool operator==(const ServerboundDataStorePacket &, const ServerboundDataStorePacket &) = default;
};

}  // namespace v898

namespace v924 {

struct ServerboundDataStorePacket {
    static constexpr int Id = 332;
    ::bedrock::protocol::v924::DataStoreUpdate update{};

    friend bool operator==(const ServerboundDataStorePacket &, const ServerboundDataStorePacket &) = default;
};

}  // namespace v924

struct ServerboundDataStorePacket {
    static constexpr int Id = 332;
    ::bedrock::protocol::DataStoreUpdate update{};

    friend bool operator==(const ServerboundDataStorePacket &, const ServerboundDataStorePacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundDataStorePacket_;

template <int V> requires (V >= 898 && V < 924)
struct ServerboundDataStorePacket_<V> { using type = ::bedrock::protocol::v898::ServerboundDataStorePacket; };

template <int V> requires (V >= 924 && V < 2259)
struct ServerboundDataStorePacket_<V> { using type = ::bedrock::protocol::v924::ServerboundDataStorePacket; };

template <int V> requires (V == 2259)
struct ServerboundDataStorePacket_<V> { using type = ::bedrock::protocol::ServerboundDataStorePacket; };

}  // namespace detail

template <int V> using ServerboundDataStorePacket_ = typename detail::ServerboundDataStorePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::ServerboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::ServerboundDataStorePacket>{"ServerboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v898::ServerboundDataStorePacket>{{
    "update",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::ServerboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.update;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::ServerboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::ServerboundDataStorePacket>{"ServerboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v924::ServerboundDataStorePacket>{{
    "update",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::ServerboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.update;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundDataStorePacket>{"ServerboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerboundDataStorePacket>{{
    "update",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.update;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v898::ServerboundDataStorePacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ServerboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ServerboundDataStorePacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::ServerboundDataStorePacket, V> : Serializer<::bedrock::protocol::v898::ServerboundDataStorePacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::ServerboundDataStorePacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ServerboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ServerboundDataStorePacket, Errc>;
};

template <int V> requires (V >= 924 && V < 2259)
struct Serializer<::bedrock::protocol::v924::ServerboundDataStorePacket, V> : Serializer<::bedrock::protocol::v924::ServerboundDataStorePacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::ServerboundDataStorePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundDataStorePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ServerboundDataStorePacket, V> : Serializer<::bedrock::protocol::ServerboundDataStorePacket, 2259> {};

}  // namespace bedrock::protocol
