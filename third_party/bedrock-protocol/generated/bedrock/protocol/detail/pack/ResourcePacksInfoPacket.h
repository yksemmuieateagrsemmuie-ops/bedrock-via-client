#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/pack/PackIdVersion.h>
#include <bedrock/protocol/detail/pack/PackInfoData.h>
#include <bedrock/protocol/detail/pack/PackUrl.h>

namespace bedrock::protocol {

namespace v407 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_scripts{};
    std::vector<::bedrock::protocol::v407::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v407::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v407

namespace v422 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_scripts{};
    std::vector<::bedrock::protocol::v422::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v422::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v422

namespace v448 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_scripts{};
    bool force_server_packs_enabled{};
    std::vector<::bedrock::protocol::v422::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v422::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v448

namespace v618 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_scripts{};
    bool force_server_packs_enabled{};
    std::vector<::bedrock::protocol::v422::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v422::PackInfoData> resource_packs{};
    std::vector<::bedrock::protocol::v407::PackUrl> pack_urls{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v618

namespace v662 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    bool force_server_packs_enabled{};
    std::vector<::bedrock::protocol::v422::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v422::PackInfoData> resource_packs{};
    std::vector<::bedrock::protocol::v407::PackUrl> pack_urls{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v662

namespace v712 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    bool force_server_packs_enabled{};
    std::vector<::bedrock::protocol::v712::PackInfoData> behavior_packs{};
    std::vector<::bedrock::protocol::v712::PackInfoData> resource_packs{};
    std::vector<::bedrock::protocol::v407::PackUrl> pack_urls{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    std::vector<::bedrock::protocol::v712::PackInfoData> resource_packs{};
    std::vector<::bedrock::protocol::v407::PackUrl> pack_urls{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v729

namespace v748 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    std::vector<::bedrock::protocol::v748::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v748

namespace v766 {

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    ::bedrock::protocol::PackIdVersion world_template_id_and_version{};
    std::vector<::bedrock::protocol::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

}  // namespace v766

struct ResourcePacksInfoPacket {
    static constexpr int Id = 6;
    bool resource_pack_required{};
    bool has_addon_packs{};
    bool has_scripts{};
    bool force_disable_vibrant_visuals{};
    ::bedrock::protocol::PackIdVersion world_template_id_and_version{};
    std::vector<::bedrock::protocol::PackInfoData> resource_packs{};

    friend bool operator==(const ResourcePacksInfoPacket &, const ResourcePacksInfoPacket &) = default;
};

namespace detail {

template <int V>
struct ResourcePacksInfoPacket_;

template <int V> requires (V >= 407 && V < 422)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v407::ResourcePacksInfoPacket; };

template <int V> requires (V >= 422 && V < 448)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v422::ResourcePacksInfoPacket; };

template <int V> requires (V >= 448 && V < 618)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v448::ResourcePacksInfoPacket; };

template <int V> requires (V >= 618 && V < 662)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v618::ResourcePacksInfoPacket; };

template <int V> requires (V >= 662 && V < 712)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v662::ResourcePacksInfoPacket; };

template <int V> requires (V >= 712 && V < 729)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v712::ResourcePacksInfoPacket; };

template <int V> requires (V >= 729 && V < 748)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v729::ResourcePacksInfoPacket; };

template <int V> requires (V >= 748 && V < 766)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v748::ResourcePacksInfoPacket; };

template <int V> requires (V >= 766 && V < 818)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::v766::ResourcePacksInfoPacket; };

template <int V> requires (V >= 818 && V <= 2259)
struct ResourcePacksInfoPacket_<V> { using type = ::bedrock::protocol::ResourcePacksInfoPacket; };

}  // namespace detail

template <int V> using ResourcePacksInfoPacket_ = typename detail::ResourcePacksInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_scripts",
    "behavior_packs",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_scripts;
        }
        else if constexpr (I == 2) {
            return value.behavior_packs;
        }
        else {
            return value.resource_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v422::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_scripts",
    "behavior_packs",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_scripts;
        }
        else if constexpr (I == 2) {
            return value.behavior_packs;
        }
        else {
            return value.resource_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v448::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_scripts",
    "force_server_packs_enabled",
    "behavior_packs",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_scripts;
        }
        else if constexpr (I == 2) {
            return value.force_server_packs_enabled;
        }
        else if constexpr (I == 3) {
            return value.behavior_packs;
        }
        else {
            return value.resource_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v618::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_scripts",
    "force_server_packs_enabled",
    "behavior_packs",
    "resource_packs",
    "pack_urls",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_scripts;
        }
        else if constexpr (I == 2) {
            return value.force_server_packs_enabled;
        }
        else if constexpr (I == 3) {
            return value.behavior_packs;
        }
        else if constexpr (I == 4) {
            return value.resource_packs;
        }
        else {
            return value.pack_urls;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v662::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v662::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v662::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "force_server_packs_enabled",
    "behavior_packs",
    "resource_packs",
    "pack_urls",
}};

template <>
struct field_accessor<::bedrock::protocol::v662::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else if constexpr (I == 3) {
            return value.force_server_packs_enabled;
        }
        else if constexpr (I == 4) {
            return value.behavior_packs;
        }
        else if constexpr (I == 5) {
            return value.resource_packs;
        }
        else {
            return value.pack_urls;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v712::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "force_server_packs_enabled",
    "behavior_packs",
    "resource_packs",
    "pack_urls",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else if constexpr (I == 3) {
            return value.force_server_packs_enabled;
        }
        else if constexpr (I == 4) {
            return value.behavior_packs;
        }
        else if constexpr (I == 5) {
            return value.resource_packs;
        }
        else {
            return value.pack_urls;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v729::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "resource_packs",
    "pack_urls",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else if constexpr (I == 3) {
            return value.resource_packs;
        }
        else {
            return value.pack_urls;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v748::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else {
            return value.resource_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v766::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "world_template_id_and_version",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else if constexpr (I == 3) {
            return value.world_template_id_and_version;
        }
        else {
            return value.resource_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePacksInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePacksInfoPacket>{"ResourcePacksInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::ResourcePacksInfoPacket>{{
    "resource_pack_required",
    "has_addon_packs",
    "has_scripts",
    "force_disable_vibrant_visuals",
    "world_template_id_and_version",
    "resource_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePacksInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_pack_required;
        }
        else if constexpr (I == 1) {
            return value.has_addon_packs;
        }
        else if constexpr (I == 2) {
            return value.has_scripts;
        }
        else if constexpr (I == 3) {
            return value.force_disable_vibrant_visuals;
        }
        else if constexpr (I == 4) {
            return value.world_template_id_and_version;
        }
        else {
            return value.resource_packs;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ResourcePacksInfoPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 422)
struct Serializer<::bedrock::protocol::v407::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v407::ResourcePacksInfoPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v422::ResourcePacksInfoPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 448)
struct Serializer<::bedrock::protocol::v422::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v422::ResourcePacksInfoPacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::v448::ResourcePacksInfoPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 618)
struct Serializer<::bedrock::protocol::v448::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v448::ResourcePacksInfoPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v618::ResourcePacksInfoPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 662)
struct Serializer<::bedrock::protocol::v618::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v618::ResourcePacksInfoPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v662::ResourcePacksInfoPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 712)
struct Serializer<::bedrock::protocol::v662::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v662::ResourcePacksInfoPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::v712::ResourcePacksInfoPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v712::ResourcePacksInfoPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ResourcePacksInfoPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v729::ResourcePacksInfoPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::ResourcePacksInfoPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v748::ResourcePacksInfoPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v766::ResourcePacksInfoPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 818)
struct Serializer<::bedrock::protocol::v766::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::v766::ResourcePacksInfoPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 2168)
struct Serializer<::bedrock::protocol::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePacksInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePacksInfoPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePacksInfoPacket, V> : Serializer<::bedrock::protocol::ResourcePacksInfoPacket, 2168> {};

}  // namespace bedrock::protocol
