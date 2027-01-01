#pragma once
// IWYU pragma: private, include <bedrock/protocol/dimension.h>

#include <array>
#include <cstddef>
#include <expected>
#include <map>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/dimension/DimensionDataPacket/DimensionDefinition.h>

namespace bedrock::protocol {

namespace v503 {

struct DimensionDataPacket {
    using DimensionDefinition = ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition;

    static constexpr int Id = 180;
    std::map<std::string, ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition> dimension_definitions{};

    friend bool operator==(const DimensionDataPacket &, const DimensionDataPacket &) = default;
};

}  // namespace v503

namespace v975 {

struct DimensionDataPacket {
    using DimensionDefinition = ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition;

    static constexpr int Id = 180;
    std::map<std::string, ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition> dimension_definitions{};

    friend bool operator==(const DimensionDataPacket &, const DimensionDataPacket &) = default;
};

}  // namespace v975

namespace v2168 {

struct DimensionDataPacket {
    using DimensionDefinition = ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition;

    static constexpr int Id = 180;
    std::map<std::string, ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition> dimension_definitions{};

    friend bool operator==(const DimensionDataPacket &, const DimensionDataPacket &) = default;
};

}  // namespace v2168

namespace v2193 {

struct DimensionDataPacket {
    using DimensionDefinition = ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition;

    static constexpr int Id = 180;
    std::map<std::string, ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition> dimension_definitions{};

    friend bool operator==(const DimensionDataPacket &, const DimensionDataPacket &) = default;
};

}  // namespace v2193

struct DimensionDataPacket {
    using DimensionDefinition = ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition;

    static constexpr int Id = 180;
    std::map<std::string, ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition> dimension_definitions{};

    friend bool operator==(const DimensionDataPacket &, const DimensionDataPacket &) = default;
};

namespace detail {

template <int V>
struct DimensionDataPacket_;

template <int V> requires (V >= 503 && V < 975)
struct DimensionDataPacket_<V> { using type = ::bedrock::protocol::v503::DimensionDataPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct DimensionDataPacket_<V> { using type = ::bedrock::protocol::v975::DimensionDataPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct DimensionDataPacket_<V> { using type = ::bedrock::protocol::v2168::DimensionDataPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct DimensionDataPacket_<V> { using type = ::bedrock::protocol::v2193::DimensionDataPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct DimensionDataPacket_<V> { using type = ::bedrock::protocol::DimensionDataPacket; };

}  // namespace detail

template <int V> using DimensionDataPacket_ = typename detail::DimensionDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::DimensionDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::DimensionDataPacket>{"DimensionDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v503::DimensionDataPacket>{{
    "dimension_definitions",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::DimensionDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.dimension_definitions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::DimensionDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::DimensionDataPacket>{"DimensionDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::DimensionDataPacket>{{
    "dimension_definitions",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::DimensionDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.dimension_definitions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::DimensionDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::DimensionDataPacket>{"DimensionDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2168::DimensionDataPacket>{{
    "dimension_definitions",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::DimensionDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.dimension_definitions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::DimensionDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::DimensionDataPacket>{"DimensionDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2193::DimensionDataPacket>{{
    "dimension_definitions",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::DimensionDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.dimension_definitions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DimensionDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DimensionDataPacket>{"DimensionDataPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DimensionDataPacket>{{
    "dimension_definitions",
}};

template <>
struct field_accessor<::bedrock::protocol::DimensionDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.dimension_definitions;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v503::DimensionDataPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::DimensionDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::DimensionDataPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 975)
struct Serializer<::bedrock::protocol::v503::DimensionDataPacket, V> : Serializer<::bedrock::protocol::v503::DimensionDataPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v975::DimensionDataPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::DimensionDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::DimensionDataPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::DimensionDataPacket, V> : Serializer<::bedrock::protocol::v975::DimensionDataPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::DimensionDataPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::DimensionDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::DimensionDataPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::DimensionDataPacket, V> : Serializer<::bedrock::protocol::v2168::DimensionDataPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2193::DimensionDataPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::DimensionDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::DimensionDataPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::DimensionDataPacket, V> : Serializer<::bedrock::protocol::v2193::DimensionDataPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::DimensionDataPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DimensionDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DimensionDataPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::DimensionDataPacket, V> : Serializer<::bedrock::protocol::DimensionDataPacket, 2225> {};

}  // namespace bedrock::protocol
