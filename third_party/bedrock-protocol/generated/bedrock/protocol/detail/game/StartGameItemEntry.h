#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct StartGameItemEntry {
    std::string name{};
    std::int16_t id{};

    friend bool operator==(const StartGameItemEntry &, const StartGameItemEntry &) = default;
};

}  // namespace v407

namespace v419 {

struct StartGameItemEntry {
    std::string name{};
    std::int16_t id{};
    bool is_component_based{};

    friend bool operator==(const StartGameItemEntry &, const StartGameItemEntry &) = default;
};

}  // namespace v419

namespace detail {

template <int V>
struct StartGameItemEntry_;

template <int V> requires (V >= 407 && V < 419)
struct StartGameItemEntry_<V> { using type = ::bedrock::protocol::v407::StartGameItemEntry; };

template <int V> requires (V >= 419 && V < 776)
struct StartGameItemEntry_<V> { using type = ::bedrock::protocol::v419::StartGameItemEntry; };

}  // namespace detail

template <int V> using StartGameItemEntry_ = typename detail::StartGameItemEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StartGameItemEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StartGameItemEntry>{"StartGameItemEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::StartGameItemEntry>{{
    "name",
    "id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StartGameItemEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::StartGameItemEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::StartGameItemEntry>{"StartGameItemEntry"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v419::StartGameItemEntry>{{
    "name",
    "id",
    "is_component_based",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::StartGameItemEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else {
            return value.is_component_based;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StartGameItemEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StartGameItemEntry, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::StartGameItemEntry, V> : Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::StartGameItemEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::StartGameItemEntry, Errc>;
};

template <int V> requires (V >= 419 && V < 776)
struct Serializer<::bedrock::protocol::v419::StartGameItemEntry, V> : Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419> {};

}  // namespace bedrock::protocol
