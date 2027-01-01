#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/map/PhotoType.h>

namespace bedrock::protocol {

namespace v407 {

struct PhotoTransferPacket {
    static constexpr int Id = 99;
    std::string photo_name{};
    std::vector<std::byte> photo_data{};
    std::string book_id{};

    friend bool operator==(const PhotoTransferPacket &, const PhotoTransferPacket &) = default;
};

}  // namespace v407

struct PhotoTransferPacket {
    static constexpr int Id = 99;
    std::string photo_name{};
    std::vector<std::byte> photo_data{};
    std::string book_id{};
    ::bedrock::protocol::PhotoType type{};
    ::bedrock::protocol::PhotoType source_type{};
    ::bedrock::protocol::ActorUniqueID owner_id{};
    std::string new_photo_name{};

    friend bool operator==(const PhotoTransferPacket &, const PhotoTransferPacket &) = default;
};

namespace detail {

template <int V>
struct PhotoTransferPacket_;

template <int V> requires (V >= 407 && V < 465)
struct PhotoTransferPacket_<V> { using type = ::bedrock::protocol::v407::PhotoTransferPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct PhotoTransferPacket_<V> { using type = ::bedrock::protocol::PhotoTransferPacket; };

}  // namespace detail

template <int V> using PhotoTransferPacket_ = typename detail::PhotoTransferPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PhotoTransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PhotoTransferPacket>{"PhotoTransferPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::PhotoTransferPacket>{{
    "photo_name",
    "photo_data",
    "book_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PhotoTransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.photo_name;
        }
        else if constexpr (I == 1) {
            return value.photo_data;
        }
        else {
            return value.book_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PhotoTransferPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PhotoTransferPacket>{"PhotoTransferPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::PhotoTransferPacket>{{
    "photo_name",
    "photo_data",
    "book_id",
    "type",
    "source_type",
    "owner_id",
    "new_photo_name",
}};

template <>
struct field_accessor<::bedrock::protocol::PhotoTransferPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.photo_name;
        }
        else if constexpr (I == 1) {
            return value.photo_data;
        }
        else if constexpr (I == 2) {
            return value.book_id;
        }
        else if constexpr (I == 3) {
            return value.type;
        }
        else if constexpr (I == 4) {
            return value.source_type;
        }
        else if constexpr (I == 5) {
            return value.owner_id;
        }
        else {
            return value.new_photo_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PhotoTransferPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PhotoTransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PhotoTransferPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 465)
struct Serializer<::bedrock::protocol::v407::PhotoTransferPacket, V> : Serializer<::bedrock::protocol::v407::PhotoTransferPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::PhotoTransferPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PhotoTransferPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PhotoTransferPacket, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::PhotoTransferPacket, V> : Serializer<::bedrock::protocol::PhotoTransferPacket, 465> {};

}  // namespace bedrock::protocol
