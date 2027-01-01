#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/level/SpawnBiomeType.h>

namespace bedrock::protocol {

struct SpawnSettings {
    ::bedrock::protocol::SpawnBiomeType type{};
    std::string user_defined_biome_name{};
    ::bedrock::protocol::DimensionType dimension{};

    friend bool operator==(const SpawnSettings &, const SpawnSettings &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SpawnSettings_ { using type = ::bedrock::protocol::SpawnSettings; };

}  // namespace detail

template <int V> using SpawnSettings_ = typename detail::SpawnSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SpawnSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SpawnSettings>{"SpawnSettings"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SpawnSettings>{{
    "type",
    "user_defined_biome_name",
    "dimension",
}};

template <>
struct field_accessor<::bedrock::protocol::SpawnSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.user_defined_biome_name;
        }
        else {
            return value.dimension;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SpawnSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnSettings, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SpawnSettings, V> : Serializer<::bedrock::protocol::SpawnSettings, 407> {};

}  // namespace bedrock::protocol
