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

namespace v975 {

struct PrimitiveShapesPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v975::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const PrimitiveShapesPacket &, const PrimitiveShapesPacket &) = default;
};

}  // namespace v975

namespace v1001 {

struct PrimitiveShapesPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::v1001::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const PrimitiveShapesPacket &, const PrimitiveShapesPacket &) = default;
};

}  // namespace v1001

struct PrimitiveShapesPacket {
    static constexpr int Id = 328;
    std::vector<::bedrock::protocol::PrimitiveShapeDataPayload> shapes{};

    friend bool operator==(const PrimitiveShapesPacket &, const PrimitiveShapesPacket &) = default;
};

namespace detail {

template <int V>
struct PrimitiveShapesPacket_;

template <int V> requires (V >= 975 && V < 1001)
struct PrimitiveShapesPacket_<V> { using type = ::bedrock::protocol::v975::PrimitiveShapesPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct PrimitiveShapesPacket_<V> { using type = ::bedrock::protocol::v1001::PrimitiveShapesPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct PrimitiveShapesPacket_<V> { using type = ::bedrock::protocol::PrimitiveShapesPacket; };

}  // namespace detail

template <int V> using PrimitiveShapesPacket_ = typename detail::PrimitiveShapesPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::PrimitiveShapesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::PrimitiveShapesPacket>{"PrimitiveShapesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::PrimitiveShapesPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::PrimitiveShapesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::PrimitiveShapesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::PrimitiveShapesPacket>{"PrimitiveShapesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::PrimitiveShapesPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::PrimitiveShapesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PrimitiveShapesPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PrimitiveShapesPacket>{"PrimitiveShapesPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PrimitiveShapesPacket>{{
    "shapes",
}};

template <>
struct field_accessor<::bedrock::protocol::PrimitiveShapesPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.shapes;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v975::PrimitiveShapesPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PrimitiveShapesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PrimitiveShapesPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::PrimitiveShapesPacket, V> : Serializer<::bedrock::protocol::v975::PrimitiveShapesPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::PrimitiveShapesPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PrimitiveShapesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PrimitiveShapesPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::PrimitiveShapesPacket, V> : Serializer<::bedrock::protocol::v1001::PrimitiveShapesPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::PrimitiveShapesPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PrimitiveShapesPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PrimitiveShapesPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::PrimitiveShapesPacket, V> : Serializer<::bedrock::protocol::PrimitiveShapesPacket, 2193> {};

}  // namespace bedrock::protocol
