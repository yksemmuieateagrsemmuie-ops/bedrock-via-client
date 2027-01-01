#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct ClientCacheBlobStatusPacket {
    static constexpr int Id = 135;
    std::uint32_t missing_count{};
    std::uint32_t found_count{};
    std::vector<std::uint64_t> missing_ids{};
    std::vector<std::uint64_t> found_ids{};

    friend bool operator==(const ClientCacheBlobStatusPacket &, const ClientCacheBlobStatusPacket &) = default;
};

}  // namespace v407

struct ClientCacheBlobStatusPacket {
    static constexpr int Id = 135;
    std::vector<std::uint64_t> missing_ids{};
    std::vector<std::uint64_t> found_ids{};

    friend bool operator==(const ClientCacheBlobStatusPacket &, const ClientCacheBlobStatusPacket &) = default;
};

namespace detail {

template <int V>
struct ClientCacheBlobStatusPacket_;

template <int V> requires (V >= 407 && V < 1001)
struct ClientCacheBlobStatusPacket_<V> { using type = ::bedrock::protocol::v407::ClientCacheBlobStatusPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct ClientCacheBlobStatusPacket_<V> { using type = ::bedrock::protocol::ClientCacheBlobStatusPacket; };

}  // namespace detail

template <int V> using ClientCacheBlobStatusPacket_ = typename detail::ClientCacheBlobStatusPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ClientCacheBlobStatusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ClientCacheBlobStatusPacket>{"ClientCacheBlobStatusPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::ClientCacheBlobStatusPacket>{{
    "missing_count",
    "found_count",
    "missing_ids",
    "found_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ClientCacheBlobStatusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.missing_count;
        }
        else if constexpr (I == 1) {
            return value.found_count;
        }
        else if constexpr (I == 2) {
            return value.missing_ids;
        }
        else {
            return value.found_ids;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientCacheBlobStatusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientCacheBlobStatusPacket>{"ClientCacheBlobStatusPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ClientCacheBlobStatusPacket>{{
    "missing_ids",
    "found_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientCacheBlobStatusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.missing_ids;
        }
        else {
            return value.found_ids;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ClientCacheBlobStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, V> : Serializer<::bedrock::protocol::v407::ClientCacheBlobStatusPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ClientCacheBlobStatusPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheBlobStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheBlobStatusPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientCacheBlobStatusPacket, V> : Serializer<::bedrock::protocol::ClientCacheBlobStatusPacket, 1001> {};

}  // namespace bedrock::protocol
