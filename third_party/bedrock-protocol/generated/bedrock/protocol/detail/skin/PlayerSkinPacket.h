#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/skin/SerializedSkinRef.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v407::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};
    bool trusted_skin{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v419::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};
    bool trusted_skin{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v419

namespace v428 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v428::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};
    bool trusted_skin{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v428

namespace v465 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v465::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};
    bool trusted_skin{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v465

namespace v568 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v568::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};
    bool trusted_skin{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v568

namespace v2168 {

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::v2168::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

}  // namespace v2168

struct PlayerSkinPacket {
    static constexpr int Id = 93;
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::SerializedSkinRef skin{};
    std::string localized_new_skin_name{};
    std::string localized_old_skin_name{};

    friend bool operator==(const PlayerSkinPacket &, const PlayerSkinPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerSkinPacket_;

template <int V> requires (V >= 407 && V < 419)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v407::PlayerSkinPacket; };

template <int V> requires (V >= 419 && V < 428)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v419::PlayerSkinPacket; };

template <int V> requires (V >= 428 && V < 465)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v428::PlayerSkinPacket; };

template <int V> requires (V >= 465 && V < 568)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v465::PlayerSkinPacket; };

template <int V> requires (V >= 568 && V < 2168)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v568::PlayerSkinPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::v2168::PlayerSkinPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct PlayerSkinPacket_<V> { using type = ::bedrock::protocol::PlayerSkinPacket; };

}  // namespace detail

template <int V> using PlayerSkinPacket_ = typename detail::PlayerSkinPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
    "trusted_skin",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else if constexpr (I == 3) {
            return value.localized_old_skin_name;
        }
        else {
            return value.trusted_skin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v419::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
    "trusted_skin",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else if constexpr (I == 3) {
            return value.localized_old_skin_name;
        }
        else {
            return value.trusted_skin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v428::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
    "trusted_skin",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else if constexpr (I == 3) {
            return value.localized_old_skin_name;
        }
        else {
            return value.trusted_skin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v465::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
    "trusted_skin",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else if constexpr (I == 3) {
            return value.localized_old_skin_name;
        }
        else {
            return value.trusted_skin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v568::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v568::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v568::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
    "trusted_skin",
}};

template <>
struct field_accessor<::bedrock::protocol::v568::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else if constexpr (I == 3) {
            return value.localized_old_skin_name;
        }
        else {
            return value.trusted_skin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else {
            return value.localized_old_skin_name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerSkinPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerSkinPacket>{"PlayerSkinPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::PlayerSkinPacket>{{
    "uuid",
    "skin",
    "localized_new_skin_name",
    "localized_old_skin_name",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerSkinPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.skin;
        }
        else if constexpr (I == 2) {
            return value.localized_new_skin_name;
        }
        else {
            return value.localized_old_skin_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerSkinPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v407::PlayerSkinPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::PlayerSkinPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v419::PlayerSkinPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::PlayerSkinPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 465)
struct Serializer<::bedrock::protocol::v428::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v428::PlayerSkinPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v465::PlayerSkinPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 568)
struct Serializer<::bedrock::protocol::v465::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v465::PlayerSkinPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v568::PlayerSkinPacket, 568> {
    static constexpr int since = 568;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 568 && V < 2168)
struct Serializer<::bedrock::protocol::v568::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v568::PlayerSkinPacket, 568> {};

template <>
struct Serializer<::bedrock::protocol::v2168::PlayerSkinPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::v2168::PlayerSkinPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::PlayerSkinPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerSkinPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerSkinPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerSkinPacket, V> : Serializer<::bedrock::protocol::PlayerSkinPacket, 2225> {};

}  // namespace bedrock::protocol
