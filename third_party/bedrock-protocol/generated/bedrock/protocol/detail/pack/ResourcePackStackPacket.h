#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/editor/EditorPackType.h>
#include <bedrock/protocol/detail/level/Experiments.h>
#include <bedrock/protocol/detail/pack/PackInstanceId.h>

namespace bedrock::protocol {

namespace v407 {

struct ResourcePackStackPacket {
    static constexpr int Id = 7;
    bool texture_pack_required{};
    std::vector<::bedrock::protocol::PackInstanceId> add_on_ids_and_versions{};
    std::vector<::bedrock::protocol::PackInstanceId> texture_pack_ids_and_versions{};
    bool experimental{};
    std::string base_game_version{};

    friend bool operator==(const ResourcePackStackPacket &, const ResourcePackStackPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct ResourcePackStackPacket {
    static constexpr int Id = 7;
    bool texture_pack_required{};
    std::vector<::bedrock::protocol::PackInstanceId> add_on_ids_and_versions{};
    std::vector<::bedrock::protocol::PackInstanceId> texture_pack_ids_and_versions{};
    std::string base_game_version{};
    ::bedrock::protocol::Experiments experiments{};

    friend bool operator==(const ResourcePackStackPacket &, const ResourcePackStackPacket &) = default;
};

}  // namespace v419

namespace v671 {

struct ResourcePackStackPacket {
    static constexpr int Id = 7;
    bool texture_pack_required{};
    std::vector<::bedrock::protocol::PackInstanceId> add_on_ids_and_versions{};
    std::vector<::bedrock::protocol::PackInstanceId> texture_pack_ids_and_versions{};
    std::string base_game_version{};
    ::bedrock::protocol::Experiments experiments{};
    bool include_editor_packs{};

    friend bool operator==(const ResourcePackStackPacket &, const ResourcePackStackPacket &) = default;
};

}  // namespace v671

namespace v898 {

struct ResourcePackStackPacket {
    static constexpr int Id = 7;
    bool texture_pack_required{};
    std::vector<::bedrock::protocol::PackInstanceId> texture_pack_ids_and_versions{};
    std::string base_game_version{};
    ::bedrock::protocol::Experiments experiments{};
    bool include_editor_packs{};

    friend bool operator==(const ResourcePackStackPacket &, const ResourcePackStackPacket &) = default;
};

}  // namespace v898

struct ResourcePackStackPacket {
    static constexpr int Id = 7;
    bool texture_pack_required{};
    std::vector<::bedrock::protocol::PackInstanceId> texture_pack_ids_and_versions{};
    std::string base_game_version{};
    ::bedrock::protocol::Experiments experiments{};
    ::bedrock::protocol::EditorPackType editor_pack_types{};

    friend bool operator==(const ResourcePackStackPacket &, const ResourcePackStackPacket &) = default;
};

namespace detail {

template <int V>
struct ResourcePackStackPacket_;

template <int V> requires (V >= 407 && V < 419)
struct ResourcePackStackPacket_<V> { using type = ::bedrock::protocol::v407::ResourcePackStackPacket; };

template <int V> requires (V >= 419 && V < 671)
struct ResourcePackStackPacket_<V> { using type = ::bedrock::protocol::v419::ResourcePackStackPacket; };

template <int V> requires (V >= 671 && V < 898)
struct ResourcePackStackPacket_<V> { using type = ::bedrock::protocol::v671::ResourcePackStackPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct ResourcePackStackPacket_<V> { using type = ::bedrock::protocol::v898::ResourcePackStackPacket; };

template <int V> requires (V == 2259)
struct ResourcePackStackPacket_<V> { using type = ::bedrock::protocol::ResourcePackStackPacket; };

}  // namespace detail

template <int V> using ResourcePackStackPacket_ = typename detail::ResourcePackStackPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ResourcePackStackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ResourcePackStackPacket>{"ResourcePackStackPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::ResourcePackStackPacket>{{
    "texture_pack_required",
    "add_on_ids_and_versions",
    "texture_pack_ids_and_versions",
    "experimental",
    "base_game_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ResourcePackStackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.texture_pack_required;
        }
        else if constexpr (I == 1) {
            return value.add_on_ids_and_versions;
        }
        else if constexpr (I == 2) {
            return value.texture_pack_ids_and_versions;
        }
        else if constexpr (I == 3) {
            return value.experimental;
        }
        else {
            return value.base_game_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::ResourcePackStackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::ResourcePackStackPacket>{"ResourcePackStackPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v419::ResourcePackStackPacket>{{
    "texture_pack_required",
    "add_on_ids_and_versions",
    "texture_pack_ids_and_versions",
    "base_game_version",
    "experiments",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::ResourcePackStackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.texture_pack_required;
        }
        else if constexpr (I == 1) {
            return value.add_on_ids_and_versions;
        }
        else if constexpr (I == 2) {
            return value.texture_pack_ids_and_versions;
        }
        else if constexpr (I == 3) {
            return value.base_game_version;
        }
        else {
            return value.experiments;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::ResourcePackStackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::ResourcePackStackPacket>{"ResourcePackStackPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v671::ResourcePackStackPacket>{{
    "texture_pack_required",
    "add_on_ids_and_versions",
    "texture_pack_ids_and_versions",
    "base_game_version",
    "experiments",
    "include_editor_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::ResourcePackStackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.texture_pack_required;
        }
        else if constexpr (I == 1) {
            return value.add_on_ids_and_versions;
        }
        else if constexpr (I == 2) {
            return value.texture_pack_ids_and_versions;
        }
        else if constexpr (I == 3) {
            return value.base_game_version;
        }
        else if constexpr (I == 4) {
            return value.experiments;
        }
        else {
            return value.include_editor_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::ResourcePackStackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::ResourcePackStackPacket>{"ResourcePackStackPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v898::ResourcePackStackPacket>{{
    "texture_pack_required",
    "texture_pack_ids_and_versions",
    "base_game_version",
    "experiments",
    "include_editor_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::ResourcePackStackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.texture_pack_required;
        }
        else if constexpr (I == 1) {
            return value.texture_pack_ids_and_versions;
        }
        else if constexpr (I == 2) {
            return value.base_game_version;
        }
        else if constexpr (I == 3) {
            return value.experiments;
        }
        else {
            return value.include_editor_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackStackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackStackPacket>{"ResourcePackStackPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::ResourcePackStackPacket>{{
    "texture_pack_required",
    "texture_pack_ids_and_versions",
    "base_game_version",
    "experiments",
    "editor_pack_types",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackStackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.texture_pack_required;
        }
        else if constexpr (I == 1) {
            return value.texture_pack_ids_and_versions;
        }
        else if constexpr (I == 2) {
            return value.base_game_version;
        }
        else if constexpr (I == 3) {
            return value.experiments;
        }
        else {
            return value.editor_pack_types;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ResourcePackStackPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackStackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackStackPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ResourcePackStackPacket, V> : Serializer<::bedrock::protocol::v407::ResourcePackStackPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::ResourcePackStackPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ResourcePackStackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ResourcePackStackPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 671)
struct Serializer<::bedrock::protocol::v419::ResourcePackStackPacket, V> : Serializer<::bedrock::protocol::v419::ResourcePackStackPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v671::ResourcePackStackPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ResourcePackStackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ResourcePackStackPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 898)
struct Serializer<::bedrock::protocol::v671::ResourcePackStackPacket, V> : Serializer<::bedrock::protocol::v671::ResourcePackStackPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v898::ResourcePackStackPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ResourcePackStackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ResourcePackStackPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 2259)
struct Serializer<::bedrock::protocol::v898::ResourcePackStackPacket, V> : Serializer<::bedrock::protocol::v898::ResourcePackStackPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::ResourcePackStackPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackStackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackStackPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ResourcePackStackPacket, V> : Serializer<::bedrock::protocol::ResourcePackStackPacket, 2259> {};

}  // namespace bedrock::protocol
