#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct CerealizedGameRule {
    std::string name{};
    bool can_be_modified_by_player{};
    std::variant<std::monostate, bool, std::uint32_t, float> value{};

    friend bool operator==(const CerealizedGameRule &, const CerealizedGameRule &) = default;
};

}  // namespace v407

struct GameRule {
    std::string name{};
    bool can_be_modified_by_player{};
    std::variant<std::monostate, bool, std::int32_t, float> value{};

    friend bool operator==(const GameRule &, const GameRule &) = default;
};

namespace v407 {

struct GameRule {
    std::string name{};
    std::variant<std::monostate, bool, std::int32_t, float> value{};

    friend bool operator==(const GameRule &, const GameRule &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct GameRule_;

template <int V> requires (V >= 407 && V < 440)
struct GameRule_<V> { using type = ::bedrock::protocol::v407::GameRule; };

template <int V> requires (V >= 440 && V <= 2259)
struct GameRule_<V> { using type = ::bedrock::protocol::GameRule; };

template <int V>
struct CerealizedGameRule_;

template <int V> requires (V >= 407 && V < 844)
struct CerealizedGameRule_<V> { using type = ::bedrock::protocol::v407::CerealizedGameRule; };

}  // namespace detail

template <int V> using GameRule_ = typename detail::GameRule_<V>::type;
template <int V> using CerealizedGameRule_ = typename detail::CerealizedGameRule_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CerealizedGameRule> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CerealizedGameRule>{"CerealizedGameRule"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::CerealizedGameRule>{{
    "name",
    "can_be_modified_by_player",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CerealizedGameRule> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.can_be_modified_by_player;
        }
        else {
            return value.value;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GameRule> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GameRule>{"GameRule"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::GameRule>{{
    "name",
    "can_be_modified_by_player",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::GameRule> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.can_be_modified_by_player;
        }
        else {
            return value.value;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::GameRule> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::GameRule>{"GameRule"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::GameRule>{{
    "name",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::GameRule> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CerealizedGameRule, 407, SerializationMode::Cereal> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CerealizedGameRule &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CerealizedGameRule, Errc>;
};

template <int V> requires (V >= 407 && V < 844)
struct Serializer<::bedrock::protocol::v407::CerealizedGameRule, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v407::CerealizedGameRule, 407, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRule &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRule, Errc>;
};

template <int V> requires (V >= 440 && V < 2168)
struct Serializer<::bedrock::protocol::GameRule, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRule &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRule, Errc>;
};

template <int V> requires (V >= 844 && V < 2168)
struct Serializer<::bedrock::protocol::GameRule, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal> {};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::GameRule, V> : Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRule &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRule, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::GameRule, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual> {};

}  // namespace bedrock::protocol
