#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

namespace bedrock::protocol {

namespace v407 {

struct GatheringsConfigurationJoinInfo {
    std::string experience_id{};
    std::string experience_name{};
    std::string experience_world_id{};
    std::string experience_world_name{};
    std::string creator_id{};
    std::string store_id{};
    std::string store_name{};

    friend bool operator==(const GatheringsConfigurationJoinInfo &, const GatheringsConfigurationJoinInfo &) = default;
};

}  // namespace v407

namespace v944 {

struct GatheringsConfigurationJoinInfo {
    ::bedrock::protocol::UUID experience_id{};
    std::string experience_name{};
    ::bedrock::protocol::UUID experience_world_id{};
    std::string experience_world_name{};
    std::string creator_id{};
    ::bedrock::protocol::UUID target_id{};
    std::string scenario_id{};
    std::string server_id{};

    friend bool operator==(const GatheringsConfigurationJoinInfo &, const GatheringsConfigurationJoinInfo &) = default;
};

}  // namespace v944

struct GatheringsConfigurationJoinInfo {
    ::bedrock::protocol::UUID experience_id{};
    std::string experience_name{};
    std::optional<::bedrock::protocol::UUID> experience_world_id{};
    std::optional<std::string> experience_world_name{};
    std::string creator_id{};
    std::optional<::bedrock::protocol::UUID> target_id{};
    std::optional<std::string> mpsas_scenario_id{};
    std::optional<std::string> server_id{};

    friend bool operator==(const GatheringsConfigurationJoinInfo &, const GatheringsConfigurationJoinInfo &) = default;
};

namespace detail {

template <int V>
struct GatheringsConfigurationJoinInfo_;

template <int V> requires (V >= 407 && V < 944)
struct GatheringsConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo; };

template <int V> requires (V >= 944 && V < 2168)
struct GatheringsConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo; };

template <int V> requires (V >= 2168 && V <= 2259)
struct GatheringsConfigurationJoinInfo_<V> { using type = ::bedrock::protocol::GatheringsConfigurationJoinInfo; };

}  // namespace detail

template <int V> using GatheringsConfigurationJoinInfo_ = typename detail::GatheringsConfigurationJoinInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo>{"GatheringsConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo>{{
    "experience_id",
    "experience_name",
    "experience_world_id",
    "experience_world_name",
    "creator_id",
    "store_id",
    "store_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.experience_id;
        }
        else if constexpr (I == 1) {
            return value.experience_name;
        }
        else if constexpr (I == 2) {
            return value.experience_world_id;
        }
        else if constexpr (I == 3) {
            return value.experience_world_name;
        }
        else if constexpr (I == 4) {
            return value.creator_id;
        }
        else if constexpr (I == 5) {
            return value.store_id;
        }
        else {
            return value.store_name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo>{"GatheringsConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo>{{
    "experience_id",
    "experience_name",
    "experience_world_id",
    "experience_world_name",
    "creator_id",
    "target_id",
    "scenario_id",
    "server_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.experience_id;
        }
        else if constexpr (I == 1) {
            return value.experience_name;
        }
        else if constexpr (I == 2) {
            return value.experience_world_id;
        }
        else if constexpr (I == 3) {
            return value.experience_world_name;
        }
        else if constexpr (I == 4) {
            return value.creator_id;
        }
        else if constexpr (I == 5) {
            return value.target_id;
        }
        else if constexpr (I == 6) {
            return value.scenario_id;
        }
        else {
            return value.server_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GatheringsConfigurationJoinInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GatheringsConfigurationJoinInfo>{"GatheringsConfigurationJoinInfo"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::GatheringsConfigurationJoinInfo>{{
    "experience_id",
    "experience_name",
    "experience_world_id",
    "experience_world_name",
    "creator_id",
    "target_id",
    "mpsas_scenario_id",
    "server_id",
}};

template <>
struct field_accessor<::bedrock::protocol::GatheringsConfigurationJoinInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.experience_id;
        }
        else if constexpr (I == 1) {
            return value.experience_name;
        }
        else if constexpr (I == 2) {
            return value.experience_world_id;
        }
        else if constexpr (I == 3) {
            return value.experience_world_name;
        }
        else if constexpr (I == 4) {
            return value.creator_id;
        }
        else if constexpr (I == 5) {
            return value.target_id;
        }
        else if constexpr (I == 6) {
            return value.mpsas_scenario_id;
        }
        else {
            return value.server_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v407::GatheringsConfigurationJoinInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::v944::GatheringsConfigurationJoinInfo, 944> {};

template <>
struct Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GatheringsConfigurationJoinInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GatheringsConfigurationJoinInfo, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, V> : Serializer<::bedrock::protocol::GatheringsConfigurationJoinInfo, 2168> {};

}  // namespace bedrock::protocol
