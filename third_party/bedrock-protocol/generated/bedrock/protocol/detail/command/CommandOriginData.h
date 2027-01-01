#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/command/CommandOriginType.h>

namespace bedrock::protocol {

struct CommandOriginData {
    ::bedrock::protocol::CommandOriginType type{};
    ::bedrock::protocol::UUID uuid{};
    std::string request_id{};
    ::bedrock::protocol::ActorUniqueID player_id{};

    friend bool operator==(const CommandOriginData &, const CommandOriginData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CommandOriginData_ { using type = ::bedrock::protocol::CommandOriginData; };

}  // namespace detail

template <int V> using CommandOriginData_ = typename detail::CommandOriginData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandOriginData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandOriginData>{"CommandOriginData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CommandOriginData>{{
    "type",
    "uuid",
    "request_id",
    "player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandOriginData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.uuid;
        }
        else if constexpr (I == 2) {
            return value.request_id;
        }
        else {
            return value.player_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CommandOriginData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::CommandOriginData, V> : Serializer<::bedrock::protocol::CommandOriginData, 407> {};

template <>
struct Serializer<::bedrock::protocol::CommandOriginData, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>;
};

template <int V> requires (V >= 486 && V < 898)
struct Serializer<::bedrock::protocol::CommandOriginData, V> : Serializer<::bedrock::protocol::CommandOriginData, 486> {};

template <>
struct Serializer<::bedrock::protocol::CommandOriginData, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOriginData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginData, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandOriginData, V> : Serializer<::bedrock::protocol::CommandOriginData, 898> {};

}  // namespace bedrock::protocol
