#pragma once
// IWYU pragma: private, include <bedrock/protocol/datastore.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/datastore/DataStoreChange.h>
#include <bedrock/protocol/detail/datastore/DataStoreRemoval.h>
#include <bedrock/protocol/detail/datastore/DataStoreUpdate.h>

namespace bedrock::protocol {

namespace v898 {

struct ClientboundDataStorePacket {
    static constexpr int Id = 330;
    std::vector<std::variant<::bedrock::protocol::v898::DataStoreUpdate, ::bedrock::protocol::v407::DataStoreChange, ::bedrock::protocol::v407::DataStoreRemoval>> updates{};

    friend bool operator==(const ClientboundDataStorePacket &, const ClientboundDataStorePacket &) = default;
};

}  // namespace v898

namespace v924 {

struct ClientboundDataStorePacket {
    static constexpr int Id = 330;
    std::vector<std::variant<::bedrock::protocol::v924::DataStoreUpdate, ::bedrock::protocol::v407::DataStoreChange, ::bedrock::protocol::v407::DataStoreRemoval>> updates{};

    friend bool operator==(const ClientboundDataStorePacket &, const ClientboundDataStorePacket &) = default;
};

}  // namespace v924

struct ClientboundDataStorePacket {
    static constexpr int Id = 330;
    std::vector<std::variant<::bedrock::protocol::DataStoreUpdate, ::bedrock::protocol::DataStoreChange, ::bedrock::protocol::DataStoreRemoval>> updates{};

    friend bool operator==(const ClientboundDataStorePacket &, const ClientboundDataStorePacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundDataStorePacket_;

template <int V> requires (V >= 898 && V < 924)
struct ClientboundDataStorePacket_<V> { using type = ::bedrock::protocol::v898::ClientboundDataStorePacket; };

template <int V> requires (V >= 924 && V < 2259)
struct ClientboundDataStorePacket_<V> { using type = ::bedrock::protocol::v924::ClientboundDataStorePacket; };

template <int V> requires (V == 2259)
struct ClientboundDataStorePacket_<V> { using type = ::bedrock::protocol::ClientboundDataStorePacket; };

}  // namespace detail

template <int V> using ClientboundDataStorePacket_ = typename detail::ClientboundDataStorePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::ClientboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::ClientboundDataStorePacket>{"ClientboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v898::ClientboundDataStorePacket>{{
    "updates",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::ClientboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.updates;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::ClientboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::ClientboundDataStorePacket>{"ClientboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v924::ClientboundDataStorePacket>{{
    "updates",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::ClientboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.updates;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDataStorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDataStorePacket>{"ClientboundDataStorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientboundDataStorePacket>{{
    "updates",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundDataStorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.updates;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v898::ClientboundDataStorePacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ClientboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ClientboundDataStorePacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::ClientboundDataStorePacket, V> : Serializer<::bedrock::protocol::v898::ClientboundDataStorePacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::ClientboundDataStorePacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataStorePacket, Errc>;
};

template <int V> requires (V >= 924 && V < 2259)
struct Serializer<::bedrock::protocol::v924::ClientboundDataStorePacket, V> : Serializer<::bedrock::protocol::v924::ClientboundDataStorePacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundDataStorePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataStorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataStorePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientboundDataStorePacket, V> : Serializer<::bedrock::protocol::ClientboundDataStorePacket, 2259> {};

}  // namespace bedrock::protocol
