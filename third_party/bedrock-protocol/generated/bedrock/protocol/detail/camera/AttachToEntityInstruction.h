#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct AttachToEntityInstruction {
    ::bedrock::protocol::ActorUniqueID attach_to_entity_id{};

    friend bool operator==(const AttachToEntityInstruction &, const AttachToEntityInstruction &) = default;
};

namespace v924 {

struct AttachToEntityInstruction {
    ::bedrock::protocol::ActorUniqueID attach_to_entity_id{};
    std::int32_t actor_locator{};

    friend bool operator==(const AttachToEntityInstruction &, const AttachToEntityInstruction &) = default;
};

}  // namespace v924

namespace detail {

template <int V>
struct AttachToEntityInstruction_;

template <int V> requires (V >= 407 && V < 924)
struct AttachToEntityInstruction_<V> { using type = ::bedrock::protocol::AttachToEntityInstruction; };

template <int V> requires (V >= 924 && V < 944)
struct AttachToEntityInstruction_<V> { using type = ::bedrock::protocol::v924::AttachToEntityInstruction; };

template <int V> requires (V >= 944 && V <= 2259)
struct AttachToEntityInstruction_<V> { using type = ::bedrock::protocol::AttachToEntityInstruction; };

}  // namespace detail

template <int V> using AttachToEntityInstruction_ = typename detail::AttachToEntityInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AttachToEntityInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AttachToEntityInstruction>{"AttachToEntityInstruction"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AttachToEntityInstruction>{{
    "attach_to_entity_id",
}};

template <>
struct field_accessor<::bedrock::protocol::AttachToEntityInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.attach_to_entity_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::AttachToEntityInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::AttachToEntityInstruction>{"AttachToEntityInstruction"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v924::AttachToEntityInstruction>{{
    "attach_to_entity_id",
    "actor_locator",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::AttachToEntityInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.attach_to_entity_id;
        }
        else {
            return value.actor_locator;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AttachToEntityInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AttachToEntityInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AttachToEntityInstruction, Errc>;
};

template <int V> requires (V >= 407 && V < 924)
struct Serializer<::bedrock::protocol::AttachToEntityInstruction, V> : Serializer<::bedrock::protocol::AttachToEntityInstruction, 407> {};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::AttachToEntityInstruction, V> : Serializer<::bedrock::protocol::AttachToEntityInstruction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::AttachToEntityInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::AttachToEntityInstruction, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, V> : Serializer<::bedrock::protocol::v924::AttachToEntityInstruction, 924> {};

}  // namespace bedrock::protocol
