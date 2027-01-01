#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorSwingSource.h>
#include <bedrock/protocol/detail/actor/AnimatePacket/Action.h>
#include <bedrock/protocol/detail/item/HandSlot.h>

namespace bedrock::protocol {

namespace v407 {

struct AnimatePacket {
    using Action = ::bedrock::protocol::AnimatePacket_nested::Action;

    static constexpr int Id = 44;
    std::int32_t action{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    float data{};

    friend bool operator==(const AnimatePacket &, const AnimatePacket &) = default;
};

}  // namespace v407

namespace v898 {

struct AnimatePacket {
    using Action = ::bedrock::protocol::AnimatePacket_nested::Action;

    static constexpr int Id = 44;
    ::bedrock::protocol::AnimatePacket_nested::Action action{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    float data{};
    std::optional<::bedrock::protocol::ActorSwingSource> swing_source{};

    friend bool operator==(const AnimatePacket &, const AnimatePacket &) = default;
};

}  // namespace v898

struct AnimatePacket {
    using Action = ::bedrock::protocol::AnimatePacket_nested::Action;

    static constexpr int Id = 44;
    ::bedrock::protocol::AnimatePacket_nested::Action action{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    float data{};
    std::optional<::bedrock::protocol::ActorSwingSource> swing_source{};
    ::bedrock::protocol::HandSlot hand_slot{};

    friend bool operator==(const AnimatePacket &, const AnimatePacket &) = default;
};

namespace detail {

template <int V>
struct AnimatePacket_;

template <int V> requires (V >= 407 && V < 898)
struct AnimatePacket_<V> { using type = ::bedrock::protocol::v407::AnimatePacket; };

template <int V> requires (V >= 898 && V < 2225)
struct AnimatePacket_<V> { using type = ::bedrock::protocol::v898::AnimatePacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct AnimatePacket_<V> { using type = ::bedrock::protocol::AnimatePacket; };

}  // namespace detail

template <int V> using AnimatePacket_ = typename detail::AnimatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AnimatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AnimatePacket>{"AnimatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::AnimatePacket>{{
    "action",
    "runtime_id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AnimatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else {
            return value.data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::AnimatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::AnimatePacket>{"AnimatePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v898::AnimatePacket>{{
    "action",
    "runtime_id",
    "data",
    "swing_source",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::AnimatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else {
            return value.swing_source;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AnimatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AnimatePacket>{"AnimatePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::AnimatePacket>{{
    "action",
    "runtime_id",
    "data",
    "swing_source",
    "hand_slot",
}};

template <>
struct field_accessor<::bedrock::protocol::AnimatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else if constexpr (I == 3) {
            return value.swing_source;
        }
        else {
            return value.hand_slot;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AnimatePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 859)
struct Serializer<::bedrock::protocol::v407::AnimatePacket, V> : Serializer<::bedrock::protocol::v407::AnimatePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::AnimatePacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnimatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnimatePacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v407::AnimatePacket, V> : Serializer<::bedrock::protocol::v407::AnimatePacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v898::AnimatePacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::AnimatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::AnimatePacket, Errc>;
};

template <int V> requires (V >= 898 && V < 2225)
struct Serializer<::bedrock::protocol::v898::AnimatePacket, V> : Serializer<::bedrock::protocol::v898::AnimatePacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::AnimatePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnimatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnimatePacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::AnimatePacket, V> : Serializer<::bedrock::protocol::AnimatePacket, 2225> {};

}  // namespace bedrock::protocol
