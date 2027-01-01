#pragma once
// IWYU pragma: private, include <bedrock/protocol/graphics.h>

#include <array>
#include <cstddef>
#include <expected>
#include <map>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/graphics/GraphicsOverrideParameterType.h>

namespace bedrock::protocol {

namespace v859 {

struct GraphicsOverrideParameterPacket {
    static constexpr int Id = 331;
    std::map<float, ::bedrock::protocol::Vec3> keyframes{};
    std::string biome_id{};
    ::bedrock::protocol::GraphicsOverrideParameterType parameter_id{};
    bool reset_parameter{};

    friend bool operator==(const GraphicsOverrideParameterPacket &, const GraphicsOverrideParameterPacket &) = default;
};

}  // namespace v859

namespace v924 {

struct GraphicsOverrideParameterPacket {
    static constexpr int Id = 331;
    std::map<float, ::bedrock::protocol::Vec3> keyframes{};
    std::optional<float> float_value{};
    std::optional<::bedrock::protocol::Vec3> vec3_value{};
    std::string biome_id{};
    ::bedrock::protocol::GraphicsOverrideParameterType parameter_id{};
    bool reset_parameter{};

    friend bool operator==(const GraphicsOverrideParameterPacket &, const GraphicsOverrideParameterPacket &) = default;
};

}  // namespace v924

struct GraphicsOverrideParameterPacket {
    static constexpr int Id = 331;
    std::map<float, ::bedrock::protocol::Vec3> keyframes{};
    std::optional<float> float_value{};
    std::optional<::bedrock::protocol::Vec3> vec3_value{};
    std::string biome_id{};
    std::optional<std::string> player_id{};
    ::bedrock::protocol::GraphicsOverrideParameterType parameter_id{};
    bool reset_parameter{};

    friend bool operator==(const GraphicsOverrideParameterPacket &, const GraphicsOverrideParameterPacket &) = default;
};

namespace detail {

template <int V>
struct GraphicsOverrideParameterPacket_;

template <int V> requires (V >= 859 && V < 924)
struct GraphicsOverrideParameterPacket_<V> { using type = ::bedrock::protocol::v859::GraphicsOverrideParameterPacket; };

template <int V> requires (V >= 924 && V < 1001)
struct GraphicsOverrideParameterPacket_<V> { using type = ::bedrock::protocol::v924::GraphicsOverrideParameterPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct GraphicsOverrideParameterPacket_<V> { using type = ::bedrock::protocol::GraphicsOverrideParameterPacket; };

}  // namespace detail

template <int V> using GraphicsOverrideParameterPacket_ = typename detail::GraphicsOverrideParameterPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::GraphicsOverrideParameterPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::GraphicsOverrideParameterPacket>{"GraphicsOverrideParameterPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v859::GraphicsOverrideParameterPacket>{{
    "keyframes",
    "biome_id",
    "parameter_id",
    "reset_parameter",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::GraphicsOverrideParameterPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.keyframes;
        }
        else if constexpr (I == 1) {
            return value.biome_id;
        }
        else if constexpr (I == 2) {
            return value.parameter_id;
        }
        else {
            return value.reset_parameter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::GraphicsOverrideParameterPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::GraphicsOverrideParameterPacket>{"GraphicsOverrideParameterPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v924::GraphicsOverrideParameterPacket>{{
    "keyframes",
    "float_value",
    "vec3_value",
    "biome_id",
    "parameter_id",
    "reset_parameter",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::GraphicsOverrideParameterPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.keyframes;
        }
        else if constexpr (I == 1) {
            return value.float_value;
        }
        else if constexpr (I == 2) {
            return value.vec3_value;
        }
        else if constexpr (I == 3) {
            return value.biome_id;
        }
        else if constexpr (I == 4) {
            return value.parameter_id;
        }
        else {
            return value.reset_parameter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GraphicsOverrideParameterPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GraphicsOverrideParameterPacket>{"GraphicsOverrideParameterPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::GraphicsOverrideParameterPacket>{{
    "keyframes",
    "float_value",
    "vec3_value",
    "biome_id",
    "player_id",
    "parameter_id",
    "reset_parameter",
}};

template <>
struct field_accessor<::bedrock::protocol::GraphicsOverrideParameterPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.keyframes;
        }
        else if constexpr (I == 1) {
            return value.float_value;
        }
        else if constexpr (I == 2) {
            return value.vec3_value;
        }
        else if constexpr (I == 3) {
            return value.biome_id;
        }
        else if constexpr (I == 4) {
            return value.player_id;
        }
        else if constexpr (I == 5) {
            return value.parameter_id;
        }
        else {
            return value.reset_parameter;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::v859::GraphicsOverrideParameterPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::v924::GraphicsOverrideParameterPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::GraphicsOverrideParameterPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GraphicsOverrideParameterPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GraphicsOverrideParameterPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::GraphicsOverrideParameterPacket, V> : Serializer<::bedrock::protocol::GraphicsOverrideParameterPacket, 1001> {};

}  // namespace bedrock::protocol
