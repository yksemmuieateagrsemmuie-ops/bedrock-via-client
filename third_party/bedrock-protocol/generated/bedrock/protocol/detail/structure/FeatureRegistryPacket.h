#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/structure/FeatureRegistry/FeatureBinaryJsonFormat.h>

namespace bedrock::protocol {

struct FeatureRegistryPacket {
    static constexpr int Id = 191;
    std::vector<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat> features_data{};

    friend bool operator==(const FeatureRegistryPacket &, const FeatureRegistryPacket &) = default;
};

namespace detail {

template <int V>
struct FeatureRegistryPacket_;

template <int V> requires (V >= 544 && V <= 2259)
struct FeatureRegistryPacket_<V> { using type = ::bedrock::protocol::FeatureRegistryPacket; };

}  // namespace detail

template <int V> using FeatureRegistryPacket_ = typename detail::FeatureRegistryPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FeatureRegistryPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FeatureRegistryPacket>{"FeatureRegistryPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::FeatureRegistryPacket>{{
    "features_data",
}};

template <>
struct field_accessor<::bedrock::protocol::FeatureRegistryPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.features_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FeatureRegistryPacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FeatureRegistryPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FeatureRegistryPacket, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::FeatureRegistryPacket, V> : Serializer<::bedrock::protocol::FeatureRegistryPacket, 544> {};

}  // namespace bedrock::protocol
