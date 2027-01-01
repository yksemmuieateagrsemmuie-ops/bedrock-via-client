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

namespace bedrock::protocol {

namespace v859 {

struct DataStoreSyncPacket {
    static constexpr int Id = 330;
    std::vector<std::variant<::bedrock::protocol::v407::DataStoreChange, ::bedrock::protocol::v407::DataStoreRemoval>> updates{};

    friend bool operator==(const DataStoreSyncPacket &, const DataStoreSyncPacket &) = default;
};

}  // namespace v859

namespace detail {

template <int V>
struct DataStoreSyncPacket_;

template <int V> requires (V >= 859 && V < 898)
struct DataStoreSyncPacket_<V> { using type = ::bedrock::protocol::v859::DataStoreSyncPacket; };

}  // namespace detail

template <int V> using DataStoreSyncPacket_ = typename detail::DataStoreSyncPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::DataStoreSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::DataStoreSyncPacket>{"DataStoreSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v859::DataStoreSyncPacket>{{
    "updates",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::DataStoreSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.updates;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v859::DataStoreSyncPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::DataStoreSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::DataStoreSyncPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v859::DataStoreSyncPacket, V> : Serializer<::bedrock::protocol::v859::DataStoreSyncPacket, 859> {};

}  // namespace bedrock::protocol
