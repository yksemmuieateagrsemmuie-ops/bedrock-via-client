#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

struct RemoveEnvironmentAttributesData {
    std::string layer_name{};
    ::bedrock::protocol::DimensionType layer_dimension_id{};
    std::vector<std::string> attributes{};

    friend bool operator==(const RemoveEnvironmentAttributesData &, const RemoveEnvironmentAttributesData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RemoveEnvironmentAttributesData_ { using type = ::bedrock::protocol::RemoveEnvironmentAttributesData; };

}  // namespace detail

template <int V> using RemoveEnvironmentAttributesData_ = typename detail::RemoveEnvironmentAttributesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RemoveEnvironmentAttributesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RemoveEnvironmentAttributesData>{"RemoveEnvironmentAttributesData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::RemoveEnvironmentAttributesData>{{
    "layer_name",
    "layer_dimension_id",
    "attributes",
}};

template <>
struct field_accessor<::bedrock::protocol::RemoveEnvironmentAttributesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.layer_name;
        }
        else if constexpr (I == 1) {
            return value.layer_dimension_id;
        }
        else {
            return value.attributes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveEnvironmentAttributesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveEnvironmentAttributesData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, V> : Serializer<::bedrock::protocol::RemoveEnvironmentAttributesData, 407> {};

}  // namespace bedrock::protocol
