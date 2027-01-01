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

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/structure/AnimationMode.h>
#include <bedrock/protocol/detail/structure/Mirror.h>
#include <bedrock/protocol/detail/structure/RandomSeed.h>
#include <bedrock/protocol/detail/structure/Rotation.h>

namespace bedrock::protocol {

namespace v407 {

struct StructureSettings {
    std::string palette_name{};
    bool ignore_entities{};
    bool ignore_blocks{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_size{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_offset{};
    ::bedrock::protocol::ActorUniqueID last_touched_by_player{};
    ::bedrock::protocol::Rotation rotation{};
    ::bedrock::protocol::Mirror mirror{};
    float integrity_value{};
    ::bedrock::protocol::RandomSeed integrity_seed{};
    ::bedrock::protocol::Vec3 pivot{};

    friend bool operator==(const StructureSettings &, const StructureSettings &) = default;
};

}  // namespace v407

namespace v440 {

struct StructureSettings {
    std::string palette_name{};
    bool ignore_entities{};
    bool ignore_blocks{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_size{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_offset{};
    ::bedrock::protocol::ActorUniqueID last_touched_by_player{};
    ::bedrock::protocol::Rotation rotation{};
    ::bedrock::protocol::Mirror mirror{};
    ::bedrock::protocol::AnimationMode animation_mode{};
    float animation_seconds{};
    float integrity_value{};
    ::bedrock::protocol::RandomSeed integrity_seed{};
    ::bedrock::protocol::Vec3 pivot{};

    friend bool operator==(const StructureSettings &, const StructureSettings &) = default;
};

}  // namespace v440

namespace v503 {

struct StructureSettings {
    std::string palette_name{};
    bool ignore_entities{};
    bool ignore_blocks{};
    bool allow_non_ticking_player_and_ticking_area_chunks{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_size{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_offset{};
    ::bedrock::protocol::ActorUniqueID last_touched_by_player{};
    ::bedrock::protocol::Rotation rotation{};
    ::bedrock::protocol::Mirror mirror{};
    ::bedrock::protocol::AnimationMode animation_mode{};
    float animation_seconds{};
    float integrity_value{};
    ::bedrock::protocol::RandomSeed integrity_seed{};
    ::bedrock::protocol::Vec3 pivot{};

    friend bool operator==(const StructureSettings &, const StructureSettings &) = default;
};

}  // namespace v503

struct StructureSettings {
    std::string palette_name{};
    bool ignore_entities{};
    bool ignore_blocks{};
    bool allow_non_ticking_player_and_ticking_area_chunks{};
    ::bedrock::protocol::BlockPos structure_size{};
    ::bedrock::protocol::BlockPos structure_offset{};
    ::bedrock::protocol::ActorUniqueID last_touched_by_player{};
    ::bedrock::protocol::Rotation rotation{};
    ::bedrock::protocol::Mirror mirror{};
    ::bedrock::protocol::AnimationMode animation_mode{};
    float animation_seconds{};
    float integrity_value{};
    ::bedrock::protocol::RandomSeed integrity_seed{};
    ::bedrock::protocol::Vec3 pivot{};

    friend bool operator==(const StructureSettings &, const StructureSettings &) = default;
};

namespace detail {

template <int V>
struct StructureSettings_;

template <int V> requires (V >= 407 && V < 440)
struct StructureSettings_<V> { using type = ::bedrock::protocol::v407::StructureSettings; };

template <int V> requires (V >= 440 && V < 503)
struct StructureSettings_<V> { using type = ::bedrock::protocol::v440::StructureSettings; };

template <int V> requires (V >= 503 && V < 944)
struct StructureSettings_<V> { using type = ::bedrock::protocol::v503::StructureSettings; };

template <int V> requires (V >= 944 && V <= 2259)
struct StructureSettings_<V> { using type = ::bedrock::protocol::StructureSettings; };

}  // namespace detail

template <int V> using StructureSettings_ = typename detail::StructureSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StructureSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StructureSettings>{"StructureSettings"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v407::StructureSettings>{{
    "palette_name",
    "ignore_entities",
    "ignore_blocks",
    "structure_size",
    "structure_offset",
    "last_touched_by_player",
    "rotation",
    "mirror",
    "integrity_value",
    "integrity_seed",
    "pivot",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StructureSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.palette_name;
        }
        else if constexpr (I == 1) {
            return value.ignore_entities;
        }
        else if constexpr (I == 2) {
            return value.ignore_blocks;
        }
        else if constexpr (I == 3) {
            return value.structure_size;
        }
        else if constexpr (I == 4) {
            return value.structure_offset;
        }
        else if constexpr (I == 5) {
            return value.last_touched_by_player;
        }
        else if constexpr (I == 6) {
            return value.rotation;
        }
        else if constexpr (I == 7) {
            return value.mirror;
        }
        else if constexpr (I == 8) {
            return value.integrity_value;
        }
        else if constexpr (I == 9) {
            return value.integrity_seed;
        }
        else {
            return value.pivot;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::StructureSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::StructureSettings>{"StructureSettings"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v440::StructureSettings>{{
    "palette_name",
    "ignore_entities",
    "ignore_blocks",
    "structure_size",
    "structure_offset",
    "last_touched_by_player",
    "rotation",
    "mirror",
    "animation_mode",
    "animation_seconds",
    "integrity_value",
    "integrity_seed",
    "pivot",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::StructureSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.palette_name;
        }
        else if constexpr (I == 1) {
            return value.ignore_entities;
        }
        else if constexpr (I == 2) {
            return value.ignore_blocks;
        }
        else if constexpr (I == 3) {
            return value.structure_size;
        }
        else if constexpr (I == 4) {
            return value.structure_offset;
        }
        else if constexpr (I == 5) {
            return value.last_touched_by_player;
        }
        else if constexpr (I == 6) {
            return value.rotation;
        }
        else if constexpr (I == 7) {
            return value.mirror;
        }
        else if constexpr (I == 8) {
            return value.animation_mode;
        }
        else if constexpr (I == 9) {
            return value.animation_seconds;
        }
        else if constexpr (I == 10) {
            return value.integrity_value;
        }
        else if constexpr (I == 11) {
            return value.integrity_seed;
        }
        else {
            return value.pivot;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::StructureSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::StructureSettings>{"StructureSettings"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v503::StructureSettings>{{
    "palette_name",
    "ignore_entities",
    "ignore_blocks",
    "allow_non_ticking_player_and_ticking_area_chunks",
    "structure_size",
    "structure_offset",
    "last_touched_by_player",
    "rotation",
    "mirror",
    "animation_mode",
    "animation_seconds",
    "integrity_value",
    "integrity_seed",
    "pivot",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::StructureSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.palette_name;
        }
        else if constexpr (I == 1) {
            return value.ignore_entities;
        }
        else if constexpr (I == 2) {
            return value.ignore_blocks;
        }
        else if constexpr (I == 3) {
            return value.allow_non_ticking_player_and_ticking_area_chunks;
        }
        else if constexpr (I == 4) {
            return value.structure_size;
        }
        else if constexpr (I == 5) {
            return value.structure_offset;
        }
        else if constexpr (I == 6) {
            return value.last_touched_by_player;
        }
        else if constexpr (I == 7) {
            return value.rotation;
        }
        else if constexpr (I == 8) {
            return value.mirror;
        }
        else if constexpr (I == 9) {
            return value.animation_mode;
        }
        else if constexpr (I == 10) {
            return value.animation_seconds;
        }
        else if constexpr (I == 11) {
            return value.integrity_value;
        }
        else if constexpr (I == 12) {
            return value.integrity_seed;
        }
        else {
            return value.pivot;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StructureSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StructureSettings>{"StructureSettings"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::StructureSettings>{{
    "palette_name",
    "ignore_entities",
    "ignore_blocks",
    "allow_non_ticking_player_and_ticking_area_chunks",
    "structure_size",
    "structure_offset",
    "last_touched_by_player",
    "rotation",
    "mirror",
    "animation_mode",
    "animation_seconds",
    "integrity_value",
    "integrity_seed",
    "pivot",
}};

template <>
struct field_accessor<::bedrock::protocol::StructureSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.palette_name;
        }
        else if constexpr (I == 1) {
            return value.ignore_entities;
        }
        else if constexpr (I == 2) {
            return value.ignore_blocks;
        }
        else if constexpr (I == 3) {
            return value.allow_non_ticking_player_and_ticking_area_chunks;
        }
        else if constexpr (I == 4) {
            return value.structure_size;
        }
        else if constexpr (I == 5) {
            return value.structure_offset;
        }
        else if constexpr (I == 6) {
            return value.last_touched_by_player;
        }
        else if constexpr (I == 7) {
            return value.rotation;
        }
        else if constexpr (I == 8) {
            return value.mirror;
        }
        else if constexpr (I == 9) {
            return value.animation_mode;
        }
        else if constexpr (I == 10) {
            return value.animation_seconds;
        }
        else if constexpr (I == 11) {
            return value.integrity_value;
        }
        else if constexpr (I == 12) {
            return value.integrity_seed;
        }
        else {
            return value.pivot;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StructureSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::StructureSettings, V> : Serializer<::bedrock::protocol::v407::StructureSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::v440::StructureSettings, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureSettings, Errc>;
};

template <int V> requires (V >= 440 && V < 503)
struct Serializer<::bedrock::protocol::v440::StructureSettings, V> : Serializer<::bedrock::protocol::v440::StructureSettings, 440> {};

template <>
struct Serializer<::bedrock::protocol::v503::StructureSettings, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureSettings, Errc>;
};

template <int V> requires (V >= 503 && V < 944)
struct Serializer<::bedrock::protocol::v503::StructureSettings, V> : Serializer<::bedrock::protocol::v503::StructureSettings, 503> {};

template <>
struct Serializer<::bedrock::protocol::StructureSettings, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureSettings, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::StructureSettings, V> : Serializer<::bedrock::protocol::StructureSettings, 944> {};

}  // namespace bedrock::protocol
