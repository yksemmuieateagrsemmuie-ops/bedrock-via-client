#pragma once
// IWYU pragma: private, include <bedrock/protocol/editor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v534 {

struct EditorNetworkPacket {
    static constexpr int Id = 190;
    ::bedrock::protocol::CompoundTag payload{};

    friend bool operator==(const EditorNetworkPacket &, const EditorNetworkPacket &) = default;
};

}  // namespace v534

namespace v712 {

struct EditorNetworkPacket {
    static constexpr int Id = 190;
    bool route_to_manager{};
    ::bedrock::protocol::CompoundTag payload{};

    friend bool operator==(const EditorNetworkPacket &, const EditorNetworkPacket &) = default;
};

}  // namespace v712

struct EditorNetworkPacket {
    static constexpr int Id = 190;
    bool route_to_manager{};
    std::string raw_variant_name{};
    std::string raw_variant_data{};

    friend bool operator==(const EditorNetworkPacket &, const EditorNetworkPacket &) = default;
};

namespace detail {

template <int V>
struct EditorNetworkPacket_;

template <int V> requires (V >= 534 && V < 712)
struct EditorNetworkPacket_<V> { using type = ::bedrock::protocol::v534::EditorNetworkPacket; };

template <int V> requires (V >= 712 && V < 944)
struct EditorNetworkPacket_<V> { using type = ::bedrock::protocol::v712::EditorNetworkPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct EditorNetworkPacket_<V> { using type = ::bedrock::protocol::EditorNetworkPacket; };

}  // namespace detail

template <int V> using EditorNetworkPacket_ = typename detail::EditorNetworkPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::EditorNetworkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::EditorNetworkPacket>{"EditorNetworkPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v534::EditorNetworkPacket>{{
    "payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::EditorNetworkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.payload;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::EditorNetworkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::EditorNetworkPacket>{"EditorNetworkPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v712::EditorNetworkPacket>{{
    "route_to_manager",
    "payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::EditorNetworkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.route_to_manager;
        }
        else {
            return value.payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EditorNetworkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EditorNetworkPacket>{"EditorNetworkPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::EditorNetworkPacket>{{
    "route_to_manager",
    "raw_variant_name",
    "raw_variant_data",
}};

template <>
struct field_accessor<::bedrock::protocol::EditorNetworkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.route_to_manager;
        }
        else if constexpr (I == 1) {
            return value.raw_variant_name;
        }
        else {
            return value.raw_variant_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v534::EditorNetworkPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::EditorNetworkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::EditorNetworkPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 712)
struct Serializer<::bedrock::protocol::v534::EditorNetworkPacket, V> : Serializer<::bedrock::protocol::v534::EditorNetworkPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v712::EditorNetworkPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::EditorNetworkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::EditorNetworkPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 944)
struct Serializer<::bedrock::protocol::v712::EditorNetworkPacket, V> : Serializer<::bedrock::protocol::v712::EditorNetworkPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::EditorNetworkPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EditorNetworkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EditorNetworkPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::EditorNetworkPacket, V> : Serializer<::bedrock::protocol::EditorNetworkPacket, 944> {};

}  // namespace bedrock::protocol
