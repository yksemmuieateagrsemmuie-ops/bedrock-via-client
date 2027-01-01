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

namespace bedrock::protocol {

namespace v407 {

struct PresenceConfiguration {
    std::string experience_name{};
    std::string world_name{};

    friend bool operator==(const PresenceConfiguration &, const PresenceConfiguration &) = default;
};

}  // namespace v407

namespace v1001 {

struct PresenceConfiguration {
    std::optional<std::string> experience_name{};
    std::optional<std::string> world_name{};
    std::string rich_presence_id{};

    friend bool operator==(const PresenceConfiguration &, const PresenceConfiguration &) = default;
};

}  // namespace v1001

struct PresenceConfiguration {
    std::optional<std::string> rich_presence_id{};

    friend bool operator==(const PresenceConfiguration &, const PresenceConfiguration &) = default;
};

namespace detail {

template <int V>
struct PresenceConfiguration_;

template <int V> requires (V >= 407 && V < 1001)
struct PresenceConfiguration_<V> { using type = ::bedrock::protocol::v407::PresenceConfiguration; };

template <int V> requires (V >= 1001 && V < 2168)
struct PresenceConfiguration_<V> { using type = ::bedrock::protocol::v1001::PresenceConfiguration; };

template <int V> requires (V >= 2168 && V <= 2259)
struct PresenceConfiguration_<V> { using type = ::bedrock::protocol::PresenceConfiguration; };

}  // namespace detail

template <int V> using PresenceConfiguration_ = typename detail::PresenceConfiguration_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PresenceConfiguration> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PresenceConfiguration>{"PresenceConfiguration"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::PresenceConfiguration>{{
    "experience_name",
    "world_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PresenceConfiguration> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.experience_name;
        }
        else {
            return value.world_name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::PresenceConfiguration> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::PresenceConfiguration>{"PresenceConfiguration"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v1001::PresenceConfiguration>{{
    "experience_name",
    "world_name",
    "rich_presence_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::PresenceConfiguration> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.experience_name;
        }
        else if constexpr (I == 1) {
            return value.world_name;
        }
        else {
            return value.rich_presence_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PresenceConfiguration> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PresenceConfiguration>{"PresenceConfiguration"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PresenceConfiguration>{{
    "rich_presence_id",
}};

template <>
struct field_accessor<::bedrock::protocol::PresenceConfiguration> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.rich_presence_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PresenceConfiguration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PresenceConfiguration, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::PresenceConfiguration, V> : Serializer<::bedrock::protocol::v407::PresenceConfiguration, 407> {};

template <>
struct Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PresenceConfiguration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PresenceConfiguration, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::PresenceConfiguration, V> : Serializer<::bedrock::protocol::v1001::PresenceConfiguration, 1001> {};

template <>
struct Serializer<::bedrock::protocol::PresenceConfiguration, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PresenceConfiguration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PresenceConfiguration, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PresenceConfiguration, V> : Serializer<::bedrock::protocol::PresenceConfiguration, 2168> {};

}  // namespace bedrock::protocol
