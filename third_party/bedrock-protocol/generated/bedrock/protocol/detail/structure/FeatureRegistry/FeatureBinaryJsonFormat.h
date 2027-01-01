#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace FeatureRegistry_nested {

struct FeatureBinaryJsonFormat {
    std::string feature_name{};
    std::string binary_json_output{};

    friend bool operator==(const FeatureBinaryJsonFormat &, const FeatureBinaryJsonFormat &) = default;
};

}  // namespace FeatureRegistry_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat>{"FeatureRegistry::FeatureBinaryJsonFormat"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat>{{
    "feature_name",
    "binary_json_output",
}};

template <>
struct field_accessor<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.feature_name;
        }
        else {
            return value.binary_json_output;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, V> : Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544> {};

}  // namespace bedrock::protocol
