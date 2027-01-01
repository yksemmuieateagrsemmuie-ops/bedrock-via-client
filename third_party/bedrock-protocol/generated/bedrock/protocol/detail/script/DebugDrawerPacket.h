#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/script/PrimitiveShapeDataPayload.h>

namespace bedrock::protocol {

namespace v859 {

struct DebugDrawerPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v859::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const DebugDrawerPacket &, const DebugDrawerPacket &) = default;
};

}  // namespace v859

namespace v898 {

struct DebugDrawerPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v898::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const DebugDrawerPacket &, const DebugDrawerPacket &) = default;
};

}  // namespace v898

namespace v924 {

struct DebugDrawerPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v924::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const DebugDrawerPacket &, const DebugDrawerPacket &) = default;
};

}  // namespace v924

namespace detail {

template <int V>
struct DebugDrawerPacket_;

template <int V> requires (V >= 859 && V < 898)
struct DebugDrawerPacket_<V> { using type = ::bedrock::protocol::v859::DebugDrawerPacket; };

template <int V> requires (V >= 898 && V < 924)
struct DebugDrawerPacket_<V> { using type = ::bedrock::protocol::v898::DebugDrawerPacket; };

template <int V> requires (V >= 924 && V < 975)
struct DebugDrawerPacket_<V> { using type = ::bedrock::protocol::v924::DebugDrawerPacket; };

}  // namespace detail

template <int V> using DebugDrawerPacket_ = typename detail::DebugDrawerPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::DebugDrawerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::DebugDrawerPacket>{"DebugDrawerPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v859::DebugDrawerPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::DebugDrawerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::DebugDrawerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::DebugDrawerPacket>{"DebugDrawerPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v898::DebugDrawerPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::DebugDrawerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::DebugDrawerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::DebugDrawerPacket>{"DebugDrawerPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v924::DebugDrawerPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::DebugDrawerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v859::DebugDrawerPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::DebugDrawerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::DebugDrawerPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v859::DebugDrawerPacket, V> : Serializer<::bedrock::protocol::v859::DebugDrawerPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v898::DebugDrawerPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::DebugDrawerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::DebugDrawerPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::DebugDrawerPacket, V> : Serializer<::bedrock::protocol::v898::DebugDrawerPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::DebugDrawerPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::DebugDrawerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::DebugDrawerPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v924::DebugDrawerPacket, V> : Serializer<::bedrock::protocol::v924::DebugDrawerPacket, 924> {};

}  // namespace bedrock::protocol
