#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/SerializedAbilitiesData.h>

namespace bedrock::protocol {

namespace v534 {

struct UpdateAbilitiesPacket {
    static constexpr int Id = 187;
    ::bedrock::protocol::v534::SerializedAbilitiesData data{};

    friend bool operator==(const UpdateAbilitiesPacket &, const UpdateAbilitiesPacket &) = default;
};

}  // namespace v534

namespace v554 {

struct UpdateAbilitiesPacket {
    static constexpr int Id = 187;
    ::bedrock::protocol::v554::SerializedAbilitiesData data{};

    friend bool operator==(const UpdateAbilitiesPacket &, const UpdateAbilitiesPacket &) = default;
};

}  // namespace v554

struct UpdateAbilitiesPacket {
    static constexpr int Id = 187;
    ::bedrock::protocol::SerializedAbilitiesData data{};

    friend bool operator==(const UpdateAbilitiesPacket &, const UpdateAbilitiesPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateAbilitiesPacket_;

template <int V> requires (V >= 534 && V < 554)
struct UpdateAbilitiesPacket_<V> { using type = ::bedrock::protocol::v534::UpdateAbilitiesPacket; };

template <int V> requires (V >= 554 && V < 776)
struct UpdateAbilitiesPacket_<V> { using type = ::bedrock::protocol::v554::UpdateAbilitiesPacket; };

template <int V> requires (V >= 776 && V <= 2259)
struct UpdateAbilitiesPacket_<V> { using type = ::bedrock::protocol::UpdateAbilitiesPacket; };

}  // namespace detail

template <int V> using UpdateAbilitiesPacket_ = typename detail::UpdateAbilitiesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::UpdateAbilitiesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::UpdateAbilitiesPacket>{"UpdateAbilitiesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v534::UpdateAbilitiesPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::UpdateAbilitiesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::UpdateAbilitiesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::UpdateAbilitiesPacket>{"UpdateAbilitiesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v554::UpdateAbilitiesPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::UpdateAbilitiesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateAbilitiesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateAbilitiesPacket>{"UpdateAbilitiesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::UpdateAbilitiesPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateAbilitiesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v534::UpdateAbilitiesPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::UpdateAbilitiesPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::v534::UpdateAbilitiesPacket, V> : Serializer<::bedrock::protocol::v534::UpdateAbilitiesPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, V> : Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 712)
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, V> : Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 776)
struct Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, V> : Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::UpdateAbilitiesPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAbilitiesPacket, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateAbilitiesPacket, V> : Serializer<::bedrock::protocol::UpdateAbilitiesPacket, 776> {};

}  // namespace bedrock::protocol
