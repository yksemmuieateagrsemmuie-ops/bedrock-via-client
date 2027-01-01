#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/map/ClientboundMapItemDataPacket/Type.h>
#include <bedrock/protocol/detail/map/MapDecoration.h>
#include <bedrock/protocol/detail/map/MapItemTrackedActor/UniqueId.h>

namespace bedrock::protocol {

namespace v407 {

struct ClientboundMapItemDataPacket {
    using Type = ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type;

    static constexpr int Id = 67;
    ::bedrock::protocol::ActorUniqueID map_id{};
    std::uint32_t type{};
    std::uint8_t dimension{};
    bool locked{};
    std::vector<::bedrock::protocol::ActorUniqueID> map_ids{};
    std::int8_t scale{};
    std::vector<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId> unique_ids{};
    std::vector<::bedrock::protocol::MapDecoration> decorations{};
    std::int32_t width{};
    std::int32_t height{};
    std::int32_t start_x{};
    std::int32_t start_y{};
    std::vector<std::uint32_t> map_pixels{};

    friend bool operator==(const ClientboundMapItemDataPacket &, const ClientboundMapItemDataPacket &) = default;
};

}  // namespace v407

namespace v544 {

struct ClientboundMapItemDataPacket {
    using Type = ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type;

    static constexpr int Id = 67;
    ::bedrock::protocol::ActorUniqueID map_id{};
    std::uint32_t type{};
    std::uint8_t dimension{};
    bool locked{};
    ::bedrock::protocol::BlockPos map_origin{};
    std::vector<::bedrock::protocol::ActorUniqueID> map_ids{};
    std::int8_t scale{};
    std::vector<::bedrock::protocol::v407::MapItemTrackedActor_nested::UniqueId> unique_ids{};
    std::vector<::bedrock::protocol::MapDecoration> decorations{};
    std::int32_t width{};
    std::int32_t height{};
    std::int32_t start_x{};
    std::int32_t start_y{};
    std::vector<std::uint32_t> map_pixels{};

    friend bool operator==(const ClientboundMapItemDataPacket &, const ClientboundMapItemDataPacket &) = default;
};

}  // namespace v544

namespace v944 {

struct ClientboundMapItemDataPacket {
    using Type = ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type;

    static constexpr int Id = 67;
    ::bedrock::protocol::ActorUniqueID map_id{};
    std::uint32_t type{};
    std::uint8_t dimension{};
    bool locked{};
    ::bedrock::protocol::BlockPos map_origin{};
    std::vector<::bedrock::protocol::ActorUniqueID> map_ids{};
    std::int8_t scale{};
    std::vector<::bedrock::protocol::v944::MapItemTrackedActor_nested::UniqueId> unique_ids{};
    std::vector<::bedrock::protocol::MapDecoration> decorations{};
    std::int32_t width{};
    std::int32_t height{};
    std::int32_t start_x{};
    std::int32_t start_y{};
    std::vector<std::uint32_t> map_pixels{};

    friend bool operator==(const ClientboundMapItemDataPacket &, const ClientboundMapItemDataPacket &) = default;
};

}  // namespace v944

struct ClientboundMapItemDataPacket {
    using Type = ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type;

    static constexpr int Id = 67;
    ::bedrock::protocol::ActorUniqueID map_id{};
    std::uint8_t dimension{};
    bool locked{};
    ::bedrock::protocol::BlockPos map_origin{};
    std::optional<std::vector<::bedrock::protocol::ActorUniqueID>> creation_map_ids{};
    std::optional<std::int8_t> scale{};
    std::optional<std::vector<::bedrock::protocol::MapItemTrackedActor_nested::UniqueId>> unique_ids{};
    std::optional<std::vector<::bedrock::protocol::MapDecoration>> decorations{};
    std::optional<std::int32_t> width{};
    std::optional<std::int32_t> height{};
    std::optional<std::int32_t> start_x{};
    std::optional<std::int32_t> start_y{};
    std::optional<std::vector<std::uint32_t>> map_pixels{};

    friend bool operator==(const ClientboundMapItemDataPacket &, const ClientboundMapItemDataPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundMapItemDataPacket_;

template <int V> requires (V >= 407 && V < 544)
struct ClientboundMapItemDataPacket_<V> { using type = ::bedrock::protocol::v407::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 544 && V < 944)
struct ClientboundMapItemDataPacket_<V> { using type = ::bedrock::protocol::v544::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 944 && V < 2168)
struct ClientboundMapItemDataPacket_<V> { using type = ::bedrock::protocol::v944::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ClientboundMapItemDataPacket_<V> { using type = ::bedrock::protocol::ClientboundMapItemDataPacket; };

}  // namespace detail

template <int V> using ClientboundMapItemDataPacket_ = typename detail::ClientboundMapItemDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ClientboundMapItemDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ClientboundMapItemDataPacket>{"ClientboundMapItemDataPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v407::ClientboundMapItemDataPacket>{{
    "map_id",
    "type",
    "dimension",
    "locked",
    "map_ids",
    "scale",
    "unique_ids",
    "decorations",
    "width",
    "height",
    "start_x",
    "start_y",
    "map_pixels",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ClientboundMapItemDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.map_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.dimension;
        }
        else if constexpr (I == 3) {
            return value.locked;
        }
        else if constexpr (I == 4) {
            return value.map_ids;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.unique_ids;
        }
        else if constexpr (I == 7) {
            return value.decorations;
        }
        else if constexpr (I == 8) {
            return value.width;
        }
        else if constexpr (I == 9) {
            return value.height;
        }
        else if constexpr (I == 10) {
            return value.start_x;
        }
        else if constexpr (I == 11) {
            return value.start_y;
        }
        else {
            return value.map_pixels;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v544::ClientboundMapItemDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v544::ClientboundMapItemDataPacket>{"ClientboundMapItemDataPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v544::ClientboundMapItemDataPacket>{{
    "map_id",
    "type",
    "dimension",
    "locked",
    "map_origin",
    "map_ids",
    "scale",
    "unique_ids",
    "decorations",
    "width",
    "height",
    "start_x",
    "start_y",
    "map_pixels",
}};

template <>
struct field_accessor<::bedrock::protocol::v544::ClientboundMapItemDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.map_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.dimension;
        }
        else if constexpr (I == 3) {
            return value.locked;
        }
        else if constexpr (I == 4) {
            return value.map_origin;
        }
        else if constexpr (I == 5) {
            return value.map_ids;
        }
        else if constexpr (I == 6) {
            return value.scale;
        }
        else if constexpr (I == 7) {
            return value.unique_ids;
        }
        else if constexpr (I == 8) {
            return value.decorations;
        }
        else if constexpr (I == 9) {
            return value.width;
        }
        else if constexpr (I == 10) {
            return value.height;
        }
        else if constexpr (I == 11) {
            return value.start_x;
        }
        else if constexpr (I == 12) {
            return value.start_y;
        }
        else {
            return value.map_pixels;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::ClientboundMapItemDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::ClientboundMapItemDataPacket>{"ClientboundMapItemDataPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v944::ClientboundMapItemDataPacket>{{
    "map_id",
    "type",
    "dimension",
    "locked",
    "map_origin",
    "map_ids",
    "scale",
    "unique_ids",
    "decorations",
    "width",
    "height",
    "start_x",
    "start_y",
    "map_pixels",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::ClientboundMapItemDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.map_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.dimension;
        }
        else if constexpr (I == 3) {
            return value.locked;
        }
        else if constexpr (I == 4) {
            return value.map_origin;
        }
        else if constexpr (I == 5) {
            return value.map_ids;
        }
        else if constexpr (I == 6) {
            return value.scale;
        }
        else if constexpr (I == 7) {
            return value.unique_ids;
        }
        else if constexpr (I == 8) {
            return value.decorations;
        }
        else if constexpr (I == 9) {
            return value.width;
        }
        else if constexpr (I == 10) {
            return value.height;
        }
        else if constexpr (I == 11) {
            return value.start_x;
        }
        else if constexpr (I == 12) {
            return value.start_y;
        }
        else {
            return value.map_pixels;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundMapItemDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundMapItemDataPacket>{"ClientboundMapItemDataPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::ClientboundMapItemDataPacket>{{
    "map_id",
    "dimension",
    "locked",
    "map_origin",
    "creation_map_ids",
    "scale",
    "unique_ids",
    "decorations",
    "width",
    "height",
    "start_x",
    "start_y",
    "map_pixels",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundMapItemDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.map_id;
        }
        else if constexpr (I == 1) {
            return value.dimension;
        }
        else if constexpr (I == 2) {
            return value.locked;
        }
        else if constexpr (I == 3) {
            return value.map_origin;
        }
        else if constexpr (I == 4) {
            return value.creation_map_ids;
        }
        else if constexpr (I == 5) {
            return value.scale;
        }
        else if constexpr (I == 6) {
            return value.unique_ids;
        }
        else if constexpr (I == 7) {
            return value.decorations;
        }
        else if constexpr (I == 8) {
            return value.width;
        }
        else if constexpr (I == 9) {
            return value.height;
        }
        else if constexpr (I == 10) {
            return value.start_x;
        }
        else if constexpr (I == 11) {
            return value.start_y;
        }
        else {
            return value.map_pixels;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ClientboundMapItemDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 544)
struct Serializer<::bedrock::protocol::v407::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::v407::ClientboundMapItemDataPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 544 && V < 622)
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 544> {};

template <>
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 671)
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 944)
struct Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::v544::ClientboundMapItemDataPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v944::ClientboundMapItemDataPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::v944::ClientboundMapItemDataPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMapItemDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMapItemDataPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, V> : Serializer<::bedrock::protocol::ClientboundMapItemDataPacket, 2193> {};

}  // namespace bedrock::protocol
