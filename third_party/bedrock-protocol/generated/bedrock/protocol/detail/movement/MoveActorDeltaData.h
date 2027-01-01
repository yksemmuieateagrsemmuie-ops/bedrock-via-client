#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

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

namespace bedrock::protocol {

namespace v407 {

struct MoveActorDeltaData {
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::uint16_t header{};
    std::int32_t delta_x{};
    std::int32_t delta_y{};
    std::int32_t delta_z{};
    std::int8_t rot_x{};
    std::int8_t rot_y{};
    std::int8_t rot_y_head{};

    friend bool operator==(const MoveActorDeltaData &, const MoveActorDeltaData &) = default;
};

}  // namespace v407

namespace v419 {

struct MoveActorDeltaData {
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::uint16_t header{};
    float new_position_x{};
    float new_position_y{};
    float new_position_z{};
    std::int8_t rot_x{};
    std::int8_t rot_y{};
    std::int8_t rot_y_head{};

    friend bool operator==(const MoveActorDeltaData &, const MoveActorDeltaData &) = default;
};

}  // namespace v419

namespace v2168 {

struct MoveActorDeltaData {
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::optional<float> new_position_x{};
    std::optional<float> new_position_y{};
    std::optional<float> new_position_z{};
    std::optional<std::int8_t> rot_x{};
    std::optional<std::int8_t> rot_y{};
    std::optional<std::int8_t> rot_y_head{};
    bool is_on_ground{};
    bool force_move{};
    bool force_move_local_entity{};
    bool force_completion{};

    friend bool operator==(const MoveActorDeltaData &, const MoveActorDeltaData &) = default;
};

}  // namespace v2168

struct MoveActorDeltaData {
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::optional<float> new_position_x{};
    std::optional<float> new_position_y{};
    std::optional<float> new_position_z{};
    std::optional<std::int8_t> rot_x{};
    std::optional<std::int8_t> rot_y{};
    std::optional<std::int8_t> rot_y_head{};
    bool is_on_ground{};
    bool force_move{};
    bool force_move_local_entity{};
    bool force_completion{};
    std::uint64_t ticks{};

    friend bool operator==(const MoveActorDeltaData &, const MoveActorDeltaData &) = default;
};

namespace detail {

template <int V>
struct MoveActorDeltaData_;

template <int V> requires (V >= 407 && V < 419)
struct MoveActorDeltaData_<V> { using type = ::bedrock::protocol::v407::MoveActorDeltaData; };

template <int V> requires (V >= 419 && V < 2168)
struct MoveActorDeltaData_<V> { using type = ::bedrock::protocol::v419::MoveActorDeltaData; };

template <int V> requires (V >= 2168 && V < 2193)
struct MoveActorDeltaData_<V> { using type = ::bedrock::protocol::v2168::MoveActorDeltaData; };

template <int V> requires (V >= 2193 && V <= 2259)
struct MoveActorDeltaData_<V> { using type = ::bedrock::protocol::MoveActorDeltaData; };

}  // namespace detail

template <int V> using MoveActorDeltaData_ = typename detail::MoveActorDeltaData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MoveActorDeltaData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MoveActorDeltaData>{"MoveActorDeltaData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v407::MoveActorDeltaData>{{
    "runtime_id",
    "header",
    "delta_x",
    "delta_y",
    "delta_z",
    "rot_x",
    "rot_y",
    "rot_y_head",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MoveActorDeltaData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.header;
        }
        else if constexpr (I == 2) {
            return value.delta_x;
        }
        else if constexpr (I == 3) {
            return value.delta_y;
        }
        else if constexpr (I == 4) {
            return value.delta_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else {
            return value.rot_y_head;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::MoveActorDeltaData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::MoveActorDeltaData>{"MoveActorDeltaData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v419::MoveActorDeltaData>{{
    "runtime_id",
    "header",
    "new_position_x",
    "new_position_y",
    "new_position_z",
    "rot_x",
    "rot_y",
    "rot_y_head",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::MoveActorDeltaData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.header;
        }
        else if constexpr (I == 2) {
            return value.new_position_x;
        }
        else if constexpr (I == 3) {
            return value.new_position_y;
        }
        else if constexpr (I == 4) {
            return value.new_position_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else {
            return value.rot_y_head;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::MoveActorDeltaData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::MoveActorDeltaData>{"MoveActorDeltaData"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v2168::MoveActorDeltaData>{{
    "runtime_id",
    "new_position_x",
    "new_position_y",
    "new_position_z",
    "rot_x",
    "rot_y",
    "rot_y_head",
    "is_on_ground",
    "force_move",
    "force_move_local_entity",
    "force_completion",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::MoveActorDeltaData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.new_position_x;
        }
        else if constexpr (I == 2) {
            return value.new_position_y;
        }
        else if constexpr (I == 3) {
            return value.new_position_z;
        }
        else if constexpr (I == 4) {
            return value.rot_x;
        }
        else if constexpr (I == 5) {
            return value.rot_y;
        }
        else if constexpr (I == 6) {
            return value.rot_y_head;
        }
        else if constexpr (I == 7) {
            return value.is_on_ground;
        }
        else if constexpr (I == 8) {
            return value.force_move;
        }
        else if constexpr (I == 9) {
            return value.force_move_local_entity;
        }
        else {
            return value.force_completion;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MoveActorDeltaData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MoveActorDeltaData>{"MoveActorDeltaData"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::MoveActorDeltaData>{{
    "runtime_id",
    "new_position_x",
    "new_position_y",
    "new_position_z",
    "rot_x",
    "rot_y",
    "rot_y_head",
    "is_on_ground",
    "force_move",
    "force_move_local_entity",
    "force_completion",
    "ticks",
}};

template <>
struct field_accessor<::bedrock::protocol::MoveActorDeltaData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.new_position_x;
        }
        else if constexpr (I == 2) {
            return value.new_position_y;
        }
        else if constexpr (I == 3) {
            return value.new_position_z;
        }
        else if constexpr (I == 4) {
            return value.rot_x;
        }
        else if constexpr (I == 5) {
            return value.rot_y;
        }
        else if constexpr (I == 6) {
            return value.rot_y_head;
        }
        else if constexpr (I == 7) {
            return value.is_on_ground;
        }
        else if constexpr (I == 8) {
            return value.force_move;
        }
        else if constexpr (I == 9) {
            return value.force_move_local_entity;
        }
        else if constexpr (I == 10) {
            return value.force_completion;
        }
        else {
            return value.ticks;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MoveActorDeltaData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MoveActorDeltaData, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::MoveActorDeltaData, V> : Serializer<::bedrock::protocol::v407::MoveActorDeltaData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MoveActorDeltaData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MoveActorDeltaData, Errc>;
};

template <int V> requires (V >= 419 && V < 2168)
struct Serializer<::bedrock::protocol::v419::MoveActorDeltaData, V> : Serializer<::bedrock::protocol::v419::MoveActorDeltaData, 419> {};

template <>
struct Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::MoveActorDeltaData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::MoveActorDeltaData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, V> : Serializer<::bedrock::protocol::v2168::MoveActorDeltaData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::MoveActorDeltaData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorDeltaData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorDeltaData, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::MoveActorDeltaData, V> : Serializer<::bedrock::protocol::MoveActorDeltaData, 2193> {};

}  // namespace bedrock::protocol
