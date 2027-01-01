#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

namespace bedrock::protocol {

namespace v844 {

struct ServerboundPackSettingChangePacket {
    static constexpr int Id = 329;
    ::bedrock::protocol::UUID pack_id{};
    std::string setting_name{};
    std::variant<float, bool, std::string> setting_value{};

    friend bool operator==(const ServerboundPackSettingChangePacket &, const ServerboundPackSettingChangePacket &) = default;
};

}  // namespace v844

struct ServerboundPackSettingChangePacket {
    static constexpr int Id = 329;
    ::bedrock::protocol::UUID pack_id{};
    std::string setting_name{};
    std::variant<float, bool, std::string, std::vector<std::string>> setting_value{};

    friend bool operator==(const ServerboundPackSettingChangePacket &, const ServerboundPackSettingChangePacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundPackSettingChangePacket_;

template <int V> requires (V >= 844 && V < 2193)
struct ServerboundPackSettingChangePacket_<V> { using type = ::bedrock::protocol::v844::ServerboundPackSettingChangePacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct ServerboundPackSettingChangePacket_<V> { using type = ::bedrock::protocol::ServerboundPackSettingChangePacket; };

}  // namespace detail

template <int V> using ServerboundPackSettingChangePacket_ = typename detail::ServerboundPackSettingChangePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::ServerboundPackSettingChangePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::ServerboundPackSettingChangePacket>{"ServerboundPackSettingChangePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v844::ServerboundPackSettingChangePacket>{{
    "pack_id",
    "setting_name",
    "setting_value",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::ServerboundPackSettingChangePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id;
        }
        else if constexpr (I == 1) {
            return value.setting_name;
        }
        else {
            return value.setting_value;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundPackSettingChangePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundPackSettingChangePacket>{"ServerboundPackSettingChangePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ServerboundPackSettingChangePacket>{{
    "pack_id",
    "setting_name",
    "setting_value",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundPackSettingChangePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id;
        }
        else if constexpr (I == 1) {
            return value.setting_name;
        }
        else {
            return value.setting_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ServerboundPackSettingChangePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, Errc>;
};

template <int V> requires (V >= 844 && V < 2193)
struct Serializer<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, V> : Serializer<::bedrock::protocol::v844::ServerboundPackSettingChangePacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::ServerboundPackSettingChangePacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundPackSettingChangePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundPackSettingChangePacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundPackSettingChangePacket, V> : Serializer<::bedrock::protocol::ServerboundPackSettingChangePacket, 2193> {};

}  // namespace bedrock::protocol
