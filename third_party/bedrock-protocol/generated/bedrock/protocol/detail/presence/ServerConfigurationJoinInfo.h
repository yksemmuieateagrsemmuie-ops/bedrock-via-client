#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/ClientStoreEntryPointConfiguration.h>
#include <bedrock/protocol/detail/presence/GatheringsConfigurationJoinInfo.h>
#include <bedrock/protocol/detail/presence/ManagedChatJoinInfo.h>
#include <bedrock/protocol/detail/presence/PresenceConfiguration.h>

namespace bedrock::protocol {

namespace v407 {

struct ServerConfigurationJoinInfo {
    std::optional<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo> gatherings_configuration{};

    friend bool operator==(const ServerConfigurationJoinInfo &, const ServerConfigurationJoinInfo &) = default;
};

}  // namespace v407

namespace v944 {

struct ServerConfigurationJoinInfo {
    std::optional<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo> gatherings_configuration{};
    std::optional<::bedrock::protocol::ClientStoreEntryPointConfiguration> client_store_entry_point_configuration{};
    std::optional<::bedrock::protocol::v407::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerConfigurationJoinInfo &, const ServerConfigurationJoinInfo &) = default;
};

}  // namespace v944

namespace v1001 {

struct ServerConfigurationJoinInfo {
    std::optional<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo> gatherings_configuration{};
    std::optional<::bedrock::protocol::ClientStoreEntryPointConfiguration> client_store_entry_point_configuration{};
    std::optional<::bedrock::protocol::v1001::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerConfigurationJoinInfo &, const ServerConfigurationJoinInfo &) = default;
};

}  // namespace v1001

namespace v2168 {

struct ServerConfigurationJoinInfo {
    std::optional<::bedrock::protocol::GatheringsConfigurationJoinInfo> gatherings_configuration{};
    std::optional<::bedrock::protocol::ClientStoreEntryPointConfiguration> client_store_entry_point_configuration{};
    std::optional<::bedrock::protocol::PresenceConfiguration> presence_configuration{};

    friend bool operator==(const ServerConfigurationJoinInfo &, const ServerConfigurationJoinInfo &) = default;
};

}  // namespace v2168

struct ServerConfigurationJoinInfo {
    std::optional<::bedrock::protocol::GatheringsConfigurationJoinInfo> gatherings_configuration{};
    std::optional<::bedrock::protocol::ClientStoreEntryPointConfiguration> client_store_entry_point_configuration{};
    std::optional<::bedrock::protocol::PresenceConfiguration> presence_configuration{};
    std::optional<::bedrock::protocol::ManagedChatJoinInfo> managed_chat{};

    friend bool operator==(const ServerConfigurationJoinInfo &, const ServerConfigurationJoinInfo &) = default;
};

namespace detail {

template <int V>
struct ServerConfigurationJoinInfo_;

template <int V> requires (V >= 407 && V < 944)
struct ServerConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v407::ServerConfigurationJoinInfo; };

template <int V> requires (V >= 944 && V < 1001)
struct ServerConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v944::ServerConfigurationJoinInfo; };

template <int V> requires (V >= 1001 && V < 2168)
struct ServerConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v1001::ServerConfigurationJoinInfo; };

template <int V> requires (V >= 2168 && V < 2259)
struct ServerConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v2168::ServerConfigurationJoinInfo; };

template <int V> requires (V == 2259)
struct ServerConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::ServerConfigurationJoinInfo; };

}  // namespace detail

template <int V> using ServerConfigurationJoinInfo_ = typename detail::ServerConfigurationJoinInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ServerConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ServerConfigurationJoinInfo>{"ServerConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ServerConfigurationJoinInfo>{{
    "gatherings_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ServerConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.gatherings_configuration;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::ServerConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::ServerConfigurationJoinInfo>{"ServerConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v944::ServerConfigurationJoinInfo>{{
    "gatherings_configuration",
    "client_store_entry_point_configuration",
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::ServerConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.gatherings_configuration;
        }
        else if constexpr (I == 1) {
            return value.client_store_entry_point_configuration;
        }
        else {
            return value.presence_configuration;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ServerConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ServerConfigurationJoinInfo>{"ServerConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v1001::ServerConfigurationJoinInfo>{{
    "gatherings_configuration",
    "client_store_entry_point_configuration",
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ServerConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.gatherings_configuration;
        }
        else if constexpr (I == 1) {
            return value.client_store_entry_point_configuration;
        }
        else {
            return value.presence_configuration;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ServerConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ServerConfigurationJoinInfo>{"ServerConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2168::ServerConfigurationJoinInfo>{{
    "gatherings_configuration",
    "client_store_entry_point_configuration",
    "presence_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ServerConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.gatherings_configuration;
        }
        else if constexpr (I == 1) {
            return value.client_store_entry_point_configuration;
        }
        else {
            return value.presence_configuration;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerConfigurationJoinInfo>{"ServerConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ServerConfigurationJoinInfo>{{
    "gatherings_configuration",
    "client_store_entry_point_configuration",
    "presence_configuration",
    "managed_chat",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.gatherings_configuration;
        }
        else if constexpr (I == 1) {
            return value.client_store_entry_point_configuration;
        }
        else if constexpr (I == 2) {
            return value.presence_configuration;
        }
        else {
            return value.managed_chat;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ServerConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ServerConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 944 && V < 1001)
struct Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerConfigurationJoinInfo, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259> {};

}  // namespace bedrock::protocol
