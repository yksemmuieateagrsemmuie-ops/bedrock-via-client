#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/structure/FeatureRegistry/FeatureBinaryJsonFormat.h>

namespace bedrock::protocol {

struct FeatureRegistry {
    using FeatureBinaryJsonFormat = ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat;

    friend bool operator==(const FeatureRegistry &, const FeatureRegistry &) = default;
};

namespace detail {

template <int V>
struct FeatureRegistry_;

template <int V> requires (V >= 544 && V <= 2259)
struct FeatureRegistry_<V> { using type = ::bedrock::protocol::FeatureRegistry; };

}  // namespace detail

template <int V> using FeatureRegistry_ = typename detail::FeatureRegistry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FeatureRegistry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FeatureRegistry>{"FeatureRegistry"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::FeatureRegistry>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
