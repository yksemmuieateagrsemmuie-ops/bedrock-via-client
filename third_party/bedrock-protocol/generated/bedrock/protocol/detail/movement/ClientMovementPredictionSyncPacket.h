#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/movement/ActorDataBoundingBoxComponent.h>
#include <bedrock/protocol/detail/movement/ActorDataFlagComponent.h>

namespace bedrock::protocol {

namespace v776 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v776::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v776

namespace v786 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v786::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v786

namespace v800 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v800::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v800

namespace v818 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v818::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v818

namespace v844 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v844::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v844

namespace v898 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v898::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 6> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v898

namespace v975 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v975::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 9> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v975

namespace v2168 {

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::v2168::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 9> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

}  // namespace v2168

struct ClientMovementPredictionSyncPacket {
    static constexpr int Id = 322;
    ::bedrock::protocol::ActorDataFlagComponent actor_data_flag{};
    ::bedrock::protocol::ActorDataBoundingBoxComponent actor_bounding_box{};
    std::array<float, 9> movement_attributes{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    bool is_flying{};

    friend bool operator==(const ClientMovementPredictionSyncPacket &, const ClientMovementPredictionSyncPacket &) = default;
};

namespace detail {

template <int V>
struct ClientMovementPredictionSyncPacket_;

template <int V> requires (V >= 776 && V < 786)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 786 && V < 800)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 800 && V < 818)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 818 && V < 844)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 844 && V < 898)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 898 && V < 975)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket; };

template <int V> requires (V == 2259)
struct ClientMovementPredictionSyncPacket_<V> { using type = ::bedrock::protocol::ClientMovementPredictionSyncPacket; };

}  // namespace detail

template <int V> using ClientMovementPredictionSyncPacket_ = typename detail::ClientMovementPredictionSyncPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else {
            return value.actor_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientMovementPredictionSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientMovementPredictionSyncPacket>{"ClientMovementPredictionSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::ClientMovementPredictionSyncPacket>{{
    "actor_data_flag",
    "actor_bounding_box",
    "movement_attributes",
    "actor_id",
    "is_flying",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientMovementPredictionSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_data_flag;
        }
        else if constexpr (I == 1) {
            return value.actor_bounding_box;
        }
        else if constexpr (I == 2) {
            return value.movement_attributes;
        }
        else if constexpr (I == 3) {
            return value.actor_id;
        }
        else {
            return value.is_flying;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 786)
struct Serializer<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v776::ClientMovementPredictionSyncPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 786 && V < 800)
struct Serializer<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v786::ClientMovementPredictionSyncPacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v800::ClientMovementPredictionSyncPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 844)
struct Serializer<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v818::ClientMovementPredictionSyncPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 898)
struct Serializer<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v844::ClientMovementPredictionSyncPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v898::ClientMovementPredictionSyncPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v975::ClientMovementPredictionSyncPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ClientMovementPredictionSyncPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientMovementPredictionSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientMovementPredictionSyncPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientMovementPredictionSyncPacket, V> : Serializer<::bedrock::protocol::ClientMovementPredictionSyncPacket, 2259> {};

}  // namespace bedrock::protocol
