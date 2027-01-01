#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/attribute/AttributeData.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdateAttributesPacket {
    static constexpr int Id = 29;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::vector<::bedrock::protocol::v407::AttributeData> attribute_data{};

    friend bool operator==(const UpdateAttributesPacket &, const UpdateAttributesPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct UpdateAttributesPacket {
    static constexpr int Id = 29;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::vector<::bedrock::protocol::v407::AttributeData> attribute_data{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const UpdateAttributesPacket &, const UpdateAttributesPacket &) = default;
};

}  // namespace v419

namespace v544 {

struct UpdateAttributesPacket {
    static constexpr int Id = 29;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::vector<::bedrock::protocol::v544::AttributeData> attribute_data{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const UpdateAttributesPacket &, const UpdateAttributesPacket &) = default;
};

}  // namespace v544

struct UpdateAttributesPacket {
    static constexpr int Id = 29;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::vector<::bedrock::protocol::AttributeData> attribute_data{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const UpdateAttributesPacket &, const UpdateAttributesPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateAttributesPacket_;

template <int V> requires (V >= 407 && V < 419)
struct UpdateAttributesPacket_<V> { using type = ::bedrock::protocol::v407::UpdateAttributesPacket; };

template <int V> requires (V >= 419 && V < 544)
struct UpdateAttributesPacket_<V> { using type = ::bedrock::protocol::v419::UpdateAttributesPacket; };

template <int V> requires (V >= 544 && V < 729)
struct UpdateAttributesPacket_<V> { using type = ::bedrock::protocol::v544::UpdateAttributesPacket; };

template <int V> requires (V >= 729 && V <= 2259)
struct UpdateAttributesPacket_<V> { using type = ::bedrock::protocol::UpdateAttributesPacket; };

}  // namespace detail

template <int V> using UpdateAttributesPacket_ = typename detail::UpdateAttributesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdateAttributesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdateAttributesPacket>{"UpdateAttributesPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::UpdateAttributesPacket>{{
    "runtime_id",
    "attribute_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdateAttributesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else {
            return value.attribute_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::UpdateAttributesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::UpdateAttributesPacket>{"UpdateAttributesPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v419::UpdateAttributesPacket>{{
    "runtime_id",
    "attribute_data",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::UpdateAttributesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.attribute_data;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v544::UpdateAttributesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v544::UpdateAttributesPacket>{"UpdateAttributesPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v544::UpdateAttributesPacket>{{
    "runtime_id",
    "attribute_data",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v544::UpdateAttributesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.attribute_data;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateAttributesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateAttributesPacket>{"UpdateAttributesPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::UpdateAttributesPacket>{{
    "runtime_id",
    "attribute_data",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateAttributesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.attribute_data;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdateAttributesPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateAttributesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateAttributesPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::UpdateAttributesPacket, V> : Serializer<::bedrock::protocol::v407::UpdateAttributesPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::UpdateAttributesPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::UpdateAttributesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::UpdateAttributesPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 544)
struct Serializer<::bedrock::protocol::v419::UpdateAttributesPacket, V> : Serializer<::bedrock::protocol::v419::UpdateAttributesPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v544::UpdateAttributesPacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::UpdateAttributesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::UpdateAttributesPacket, Errc>;
};

template <int V> requires (V >= 544 && V < 729)
struct Serializer<::bedrock::protocol::v544::UpdateAttributesPacket, V> : Serializer<::bedrock::protocol::v544::UpdateAttributesPacket, 544> {};

template <>
struct Serializer<::bedrock::protocol::UpdateAttributesPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAttributesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAttributesPacket, Errc>;
};

template <int V> requires (V >= 729 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateAttributesPacket, V> : Serializer<::bedrock::protocol::UpdateAttributesPacket, 729> {};

}  // namespace bedrock::protocol
