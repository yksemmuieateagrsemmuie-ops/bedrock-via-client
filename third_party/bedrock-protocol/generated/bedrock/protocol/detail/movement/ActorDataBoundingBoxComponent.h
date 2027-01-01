#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ActorDataBoundingBoxComponent {
    std::array<float, 3> value{};

    friend bool operator==(const ActorDataBoundingBoxComponent &, const ActorDataBoundingBoxComponent &) = default;
};

namespace detail {

template <int V>
struct ActorDataBoundingBoxComponent_;

template <int V> requires (V >= 776 && V <= 2259)
struct ActorDataBoundingBoxComponent_<V> { using type = ::bedrock::protocol::ActorDataBoundingBoxComponent; };

}  // namespace detail

template <int V> using ActorDataBoundingBoxComponent_ = typename detail::ActorDataBoundingBoxComponent_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorDataBoundingBoxComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorDataBoundingBoxComponent>{"ActorDataBoundingBoxComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ActorDataBoundingBoxComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::ActorDataBoundingBoxComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorDataBoundingBoxComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorDataBoundingBoxComponent, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, V> : Serializer<::bedrock::protocol::ActorDataBoundingBoxComponent, 776> {};

}  // namespace bedrock::protocol
