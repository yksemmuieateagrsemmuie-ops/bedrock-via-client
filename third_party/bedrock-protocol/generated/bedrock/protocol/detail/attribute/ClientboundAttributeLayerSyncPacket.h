#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/RemoveEnvironmentAttributesData.h>
#include <bedrock/protocol/detail/attribute/UpdateAttributeLayerSettingsData.h>
#include <bedrock/protocol/detail/attribute/UpdateAttributeLayersData.h>
#include <bedrock/protocol/detail/attribute/UpdateEnvironmentAttributesData.h>

namespace bedrock::protocol {

namespace v944 {

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::v407::UpdateAttributeLayersData, ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData, ::bedrock::protocol::v407::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

}  // namespace v944

namespace v975 {

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::v975::UpdateAttributeLayersData, ::bedrock::protocol::UpdateAttributeLayerSettingsData, ::bedrock::protocol::v407::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

}  // namespace v975

namespace v1001 {

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::v1001::UpdateAttributeLayersData, ::bedrock::protocol::UpdateAttributeLayerSettingsData, ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

}  // namespace v1001

namespace v2193 {

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::v2193::UpdateAttributeLayersData, ::bedrock::protocol::UpdateAttributeLayerSettingsData, ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

}  // namespace v2193

namespace v2225 {

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::v2225::UpdateAttributeLayersData, ::bedrock::protocol::UpdateAttributeLayerSettingsData, ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

}  // namespace v2225

struct ClientboundAttributeLayerSyncPacket {
    static constexpr int Id = 345;
    std::variant<::bedrock::protocol::UpdateAttributeLayersData, ::bedrock::protocol::UpdateAttributeLayerSettingsData, ::bedrock::protocol::UpdateEnvironmentAttributesData, ::bedrock::protocol::RemoveEnvironmentAttributesData> data{};

    friend bool operator==(const ClientboundAttributeLayerSyncPacket &, const ClientboundAttributeLayerSyncPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundAttributeLayerSyncPacket_;

template <int V> requires (V >= 944 && V < 975)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V == 2259)
struct ClientboundAttributeLayerSyncPacket_<V> { using type = ::bedrock::protocol::ClientboundAttributeLayerSyncPacket; };

}  // namespace detail

template <int V> using ClientboundAttributeLayerSyncPacket_ = typename detail::ClientboundAttributeLayerSyncPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundAttributeLayerSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundAttributeLayerSyncPacket>{"ClientboundAttributeLayerSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientboundAttributeLayerSyncPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundAttributeLayerSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundAttributeLayerSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, V> : Serializer<::bedrock::protocol::ClientboundAttributeLayerSyncPacket, 2259> {};

}  // namespace bedrock::protocol
